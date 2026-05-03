#include <bits/stdc++.h>
using namespace std;

int main(){

    int t;
    cin >> t;

    while(t--){
        int n;
        cin >> n;

        vector<int> pi(n+1), ai(n+1), pos(n+1);

        for(int i = 1; i <= n; i++){
            cin >> pi[i];
            pos[pi[i]] = i;
        }

        for(int i = 1; i <= n; i++)
            cin >> ai[i];

        int aa = 0;
        bool ok = 1;

        for(int i = 1; i <= n; ){
            int j = i;
            while(j <= n && ai[j] == ai[i]) j++;

            int strt = i;
            int end = j - 1;
            int mixed = pos[ai[i]];

            if(mixed <= aa){
                ok = 0;
                break;
            }

            aa = mixed;
            i = j;
        }

        cout << (ok ? "YES\n" : "NO\n");
    }
}