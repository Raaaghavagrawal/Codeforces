#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        string a, b;
        cin >> a >> b;
        int ans = 0;
        for (int i = 0; i < n; ) {
            int cost1 = (a[i] != b[i]);
            if (i + 1 < n) {
                int cost2 = (a[i] != a[i+1]) + (b[i] != b[i+1]);
                if (cost2 < cost1 + ((i+1<n)?(a[i+1]!=b[i+1]):0)) {
                    ans += cost2;
                    i += 2;
                    continue;
                }
            }
            ans += cost1;
            i++;
        }
        cout << ans << "\n";
    }
}