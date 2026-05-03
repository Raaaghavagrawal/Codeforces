#include <bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        int n, m;
        cin >> n >> m;
        vector<int> a(n);
        long long total = 0;
        for (auto& x : a) { cin >> x; total += x; }
        vector<int> x(m);
        for (auto& xi : x) { cin >> xi; xi--; }
        multiset<int, greater<int>> pool[2];
        for (int i = 0; i < n; i++) pool[i % 2].insert(a[i]);
        long long marked_sum = 0;
        bool any_marked[2] = {false, false};
        for (int i = 0; i < m; i++) {
            int p = x[i] % 2;
            if (pool[p].empty()) continue;
            int best = *pool[p].begin();
            if (best > 0) {
                pool[p].erase(pool[p].begin());
                marked_sum += best;
                any_marked[p] = true;
            } 
            else {
                if (any_marked[p]) continue;
                else {
                    pool[p].erase(pool[p].begin());
                    marked_sum += best;
                    any_marked[p] = true;
                }
            }
        }
        cout << total - marked_sum << "\n";
    }
    return 0;
}