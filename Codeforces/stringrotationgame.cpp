#include <bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--){
        int n;
        string s;
        cin>>n;
        cin>>s;
        int blocks=1;
        for(int i=1;i<n;i++){
            if(s[i]!=s[i-1]){
                blocks++;
            }
        }
        if(blocks==n) cout<<n<<"\n";
        else if(s[0]!=s[n-1]) cout<<blocks+1<<"\n";
        else cout<<blocks<<"\n";
    }
    return 0;
}