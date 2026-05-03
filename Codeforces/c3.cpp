#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;

        vector<long long> a(n + 1);
        for (int i = 1; i <= n; i++) {
            cin >> a[i];
        }

        long long ans = 0;

        for (int j = 1; j <= n; j++) {
            for (long long x = 1; x * a[j] < j; x++) {
                long long i = j - x * a[j];
                if (i >= 1 && a[i] == x) {
                    ans++;
                }
            }
        }
        cout << ans << "\n";
    }
    return 0;
}
