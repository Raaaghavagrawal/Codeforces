#include <bits/stdc++.h>
using namespace std;
int main(){
    int t; 
    cin >> t;
    while(t--){
        int flag = 0;
        int n;
        cin >> n;
        vector<int>a(n+1);
        for(int i=1;i<=n;i++) cin >> a[i];
        for(int i=1;i<=n;i++){
            if(a[i]<=i) flag++;
        }
        cout << flag << endl;
    }
}