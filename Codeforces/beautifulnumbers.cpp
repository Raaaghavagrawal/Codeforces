#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        string x;
        cin >> x;
        int n = x.size();
        int sum = 0;
        for (char c : x) sum += c - '0';
        if (sum <= 9) {
            cout << 0 << endl;
            continue;
        }
        vector<pair<int,int>>digits;
        for (int i = 0; i < n; i++) digits.push_back({x[i] - '0', i});
        sort(digits.rbegin(), digits.rend());
        int mvs = 0;
        for (auto p : digits) {
            int d = p.first;
            int idx = p.second;
            if (sum <= 9) break;
            if (idx == 0) sum -= (d - 1);
            else sum -= d;
            mvs++;
        }
        cout << mvs << endl;
    }
}