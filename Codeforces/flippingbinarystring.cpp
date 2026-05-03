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
        vector<int>ops;
        for(int i=0;i<n;i++){
            if(s[i]=='1') ops.push_back(i+1);
        }
        if(ops.size()%2!=0) cout<<-1<<"\n";
        else{
            cout<<ops.size()<<'\n';
            for(int idx:ops) cout<<idx<<" ";
            cout<<"\n";
        }
    }
    return 0;
}