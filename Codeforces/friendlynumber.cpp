#include <bits/stdc++.h>
using namespace std;
int digit(long long n){
    int sum=0;
    while(n>0){
        sum+=n%10;
        n/=10;
    }
    return sum;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--){
        long long x;
        cin>>x;
        int count=0;
        for(long long y=x;y<=x+90;y++){
            if(y-digit(y)==x){
                count++;
            }
        }
        cout<<count<<"\n";
    }
    return 0;
}