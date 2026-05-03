#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;

        if(n % 2 == 1) {
            cout << 0 << "\n";
            continue;
        }
        int s = n / 2;
        int ans = s / 2 + 1;
        cout << ans << "\n";
    }
    return 0;
}
