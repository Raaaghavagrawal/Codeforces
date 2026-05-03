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
        vector<int> d(n);
        for (int i = 0; i < n; i++) {
            int a;
            cin >> a;
            d[i] = 100 / a;
        }
        sort(d.begin(), d.end());
        int reachable = 0;
        bool ok = true;
        for (int i = 0; i < n; i++) {
            if (d[i] > reachable + 1) {
                ok = false;
                break;
            }
            reachable += 100;
        }
        cout << (ok ? "Yes\n" : "No\n");
    }
}