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

        vector<int> p(n), pos(n+1);
        for(int i = 0; i < n; i++) {
            cin >> p[i];
            pos[p[i]] = i;   // 0-based index
        }

        bool ok = true;
        int mx = pos[1];

        for(int x = 2; x <= n; x++) {
            if(pos[x] < mx) ok = false;
            mx = max(mx, pos[x]);
        }

        cout << (ok ? "Yes\n" : "No\n");
    }

    return 0;
}
