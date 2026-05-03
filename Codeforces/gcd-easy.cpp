#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll lcm(ll a,ll b){return a/__gcd(a,b)*b;}
int main(){
    int t; cin>>t;
    while(t--){
        int n; cin>>n;
        vector<ll> a(n); for(auto&x:a) cin>>x;
        vector<ll> b(n); for(auto&x:b) cin>>x;
        int ans=0;
        for(int i=0;i<n;i++){
            ll g;
            if(i==0) g=__gcd(a[0],a[1]);
            else if(i==n-1) g=__gcd(a[n-2],a[n-1]);
            else g=lcm(__gcd(a[i-1],a[i]),__gcd(a[i],a[i+1]));
            if(g < a[i]) ans++;
        }
        cout<<ans<<"\n";
    }
}