#include <iostream>
using namespace std;
long long count_mod(long long A, long long B, long long M) {
    if (A > B) return 0;
    long long start = A + (M - A % 4 + 4) % 4;
    if (start > B) return 0;
    return (B - start) / 4 + 1;
}
void solve() {
    long long n, x;
    cin >> n >> x;
    long long MOD = 998244353;
    long long L1 = count_mod(0, x - 1, 1) % MOD;
    long long R1 = count_mod(x, n, 1) % MOD;
    long long ans1 = (L1 * R1) % MOD;
    long long L0 = (count_mod(0, x - 1, 3) + 1) % MOD;
    long long R0 = count_mod(x, n, 3) % MOD;
    long long ans0 = (L0 * R0) % MOD;
    long long ans = (ans1 + ans0) % MOD;
    cout << ans << "\n";
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    if (cin >> t) {
        while (t--) {
            solve();
        }
    }
    return 0;
}
