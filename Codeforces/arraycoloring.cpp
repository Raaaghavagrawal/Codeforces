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

        vector<int> a(n);
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

        bool possible = true;
        for (int i = 0; i + 1 < n; i++) {
            if (abs(a[i] - a[i + 1]) % 2 == 0) {
                possible = false;
                break;
            }
        }
        cout << (possible ? "YES\n" : "NO\n");
    }
    return 0;
}
