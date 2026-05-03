#include <iostream>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        long long x, y;
        cin >> x >> y;
        long long temp=x-2*y;
        if(temp<0 || temp%3!=0){
            cout << "NO\n";
            continue;
        }
        long long k=temp/3;
        long long lwr=max(0LL, -y);
        long long uppr=k/2;
        if(lwr<=uppr) cout << "YES\n";
        else cout << "NO\n";
    }
    return 0;
}