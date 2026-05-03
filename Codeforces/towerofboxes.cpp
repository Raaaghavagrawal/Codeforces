#include <iostream>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        int n, m, d;
        cin >> n >> m >> d;
        int maxi = (d / m) + 1;
        int t = (n + maxi - 1) / maxi;
        cout << t << endl;
    }
    return 0;
}