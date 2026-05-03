#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        int lvl;
        cin >> lvl;
        vector<double> reward(lvl + 1);
        vector<double> stamina(lvl + 1);
        vector<double> dp(lvl + 2, 0.0);
        for (int i = 1; i <= lvl; i++) cin >> reward[i] >> stamina[i];
        for (int i = lvl; i >= 1; i--) {
            double fail = 1.0 - stamina[i] / 100.0;
            dp[i] = max(dp[i + 1], reward[i] + fail * dp[i + 1]);
        }
        cout << fixed << setprecision(10) << dp[1] << endl;
    }
    return 0;
}