#include <bits/stdc++.h>
using namespace std;
const long long MOD = 676767677;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> a(n);
        for(auto &x:a) cin >> x;
        long long S = 0;
        int l=-1;
        int ones=0;
        for (int i = 0; i < n; i++) {
            if (a[i] > 1) {
                S = (S + a[i]) % MOD;
                l=i;
            } 
            else ones++;
        }
        if (ones == n) {
            cout << 1 << "\n";
        } 
        else if (l<n-1) {
            cout<<(S + 1)%MOD<<"\n";
        }
        else {
            cout<<S%MOD<<"\n";
        }
    }
}