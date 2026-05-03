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
        for (auto& x : a) cin >> x;
        
        // Find global median — this must be the target
        vector<int> sorted_a = a;
        sort(sorted_a.begin(), sorted_a.end());
        int m = sorted_a[n/2];
        
        // Prefix sums for both conditions
        vector<int> p1(n+1, 0), p2(n+1, 0);
        for (int i = 0; i < n; i++) {
            p1[i+1] = p1[i] + (a[i] >= m ? 1 : -1);
            p2[i+1] = p2[i] + (a[i] <= m ? 1 : -1);
        }
        
        // dp[j] = max subarrays covering a[0..j-1], -1 if impossible
        vector<int> dp(n+1, -1);
        dp[0] = 0;
        
        for (int j = 1; j <= n; j++) {
            for (int i = 0; i < j; i++) {
                if ((j - i) % 2 == 0) continue; // need odd length
                if (dp[i] < 0) continue;
                if (p1[j] > p1[i] && p2[j] > p2[i]) {
                    dp[j] = max(dp[j], dp[i] + 1);
                }
            }
        }
        
        cout << dp[n] << "\n";
    }
    return 0;
}