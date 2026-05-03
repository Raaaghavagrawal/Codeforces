#include <iostream>
#include <vector>
#include <algorithm>
#include <map>

using namespace std;

const int MOD = 998244353;

long long power(long long base, long long exp) {
    long long res = 1;
    base %= MOD;
    while (exp > 0) {
        if (exp % 2 == 1) res = (res * base) % MOD;
        base = (base * base) % MOD;
        exp /= 2;
    }
    return res;
}

const int MAXM = 1000005;
long long fact[MAXM];

void precompute() {
    fact[0] = 1;
    for (int i = 1; i < MAXM; i++) {
        fact[i] = (fact[i - 1] * i) % MOD;
    }
}

int n, m;
vector<int> a;
vector<map<int, int>> children;
vector<int> val;
int tot_nodes;

int new_node() {
    children.push_back(map<int, int>());
    val.push_back(0);
    return tot_nodes++;
}

map<long long, long long> f_map;

void dfs(int u, long long current_sum, int depth) {
    current_sum += val[u];
    long long ways = fact[m - depth];
    long long sub_ways = 0;
    int num_children = children[u].size();
    if (num_children > 0) {
        sub_ways = (1LL * num_children * fact[m - depth - 1]) % MOD;
    }
    long long cur_ways = (ways - sub_ways + MOD) % MOD;
    
    if (cur_ways > 0) {
        f_map[current_sum] = (f_map[current_sum] + cur_ways) % MOD;
    }
    
    for (auto const& pair : children[u]) {
        dfs(pair.second, current_sum, depth + 1);
    }
}

void solve() {
    cin >> n >> m;
    a.assign(n + 1, 0);
    for (int i = 1; i <= n; i++) cin >> a[i];

    vector<int> R(n + 1, 0);
    for (int i = 1, l = 1, r = 0; i < n; i++) {
        int k = 0;
        if (i < r) k = min(R[l + r - i - 1], r - i);
        while (i - k >= 1 && i + 1 + k <= n && a[i - k] == a[i + 1 + k]) k++;
        R[i] = k;
        if (i + k > r) {
            l = i - k + 1;
            r = i + k;
        }
    }

    long long X_a = 0;
    for (int i = 1; i < n; i++) {
        X_a += R[i];
    }

    vector<int> S;
    for (int c = 1; c < n; c++) {
        if (R[c] >= n - c) S.push_back(c);
    }
    S.push_back(n);

    vector<int> last_occ(m + 1, 0);
    vector<int> max_dist(n + 1, 0);
    int lb = 1;
    for (int i = 1; i <= n; i++) {
        lb = max(lb, last_occ[a[i]] + 1);
        max_dist[i] = i - lb + 1;
        last_occ[a[i]] = i;
    }

    children.clear();
    val.clear();
    tot_nodes = 0;
    new_node();

    for (int c : S) {
        int start_idx = 2 * c - n;
        if (start_idx <= 0) continue;
        int len = max_dist[start_idx];
        int u = 0;
        for (int i = 0; i < len; i++) {
            int char_val = a[start_idx - i];
            if (children[u].find(char_val) == children[u].end()) {
                children[u][char_val] = new_node();
            }
            u = children[u][char_val];
            val[u]++;
        }
    }

    f_map.clear();
    dfs(0, 0, 0);

    long long ans = 0;
    for (auto const& pair : f_map) {
        long long cost = pair.first;
        long long ways = pair.second;
        long long i_val = X_a + cost;
        long long term = power(ways, i_val + 1);
        ans = (ans + term) % MOD;
    }

    cout << ans << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    precompute();
    int t;
    if (cin >> t) {
        while (t--) solve();
    }
    return 0;
}
