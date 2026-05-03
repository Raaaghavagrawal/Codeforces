#include <bits/stdc++.h>
using namespace std;
void solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    for (int p = 0; p < 2; p++) {
        int mn = 1e9, mx = -1e9;
        bool has = false;
        for (int x : a) {
            if (x % 2 != p) {
                mn = min(mn, x);
                mx = max(mx, x);
                has = true;
            }
        }
        if (!has) {
            int prev = -1e9;
            for (int x : a) {
                if (x % 2 == p) {
                    if (x < prev) {
                        cout << "NO\n";
                        return;
                    }
                    prev = x;
                }
            }
        } 
        else {
            int mx_val = -1e9;
            for (int x : a) {
                if (x % 2 == p) {
                    if (x <= mn && mx_val > x) {
                        cout << "NO\n";
                        return;
                    }
                    if (x >= mx) {
                        mx_val = max(mx_val, x);
                    }
                }
            }
        }
    }
    
    cout << "YES\n";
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
