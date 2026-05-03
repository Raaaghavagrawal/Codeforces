#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        ll X;
        cin >> n >> X;
        vector<ll> a(n);
        for (auto &x : a) cin >> x;

        sort(a.begin(), a.end(), [&](ll p, ll q) {
            if (p % X == q % X) return p > q;
            return p % X < q % X;
        });

        ll S = 0, prev = 0, bonus = 0;
        for (ll p : a) {
            S += p;
            ll now = S / X;
            if (now > prev) bonus += p;
            prev = now;
        }

        cout << bonus << '\n';
        for (int i = 0; i < n; ++i)
            cout << a[i] << (i + 1 == n ? '\n' : ' ');
    }
}
