#include <bits/stdc++.h>
using namespace std;
using ll = long long;
int main() {
    int t;
    cin >> t;
    while (t--) {
        int s;
        cin >> s;
        vector<long long> arr(s);
        for (int i = 0; i < s; i++) {
            cin >> arr[i];
        }
        vector<long long> chain;
        int comp = 0;
        for (int i = 0; i < s; i++) {
            long long value = arr[i];
            if (chain.empty()) {
                comp++;
                chain.push_back(value);
                continue;
            }
            if (value == chain.back() + 1) {
                chain.push_back(value);
                continue;
            }
            bool ok = false;
            for (int j = chain.size() - 1; j >= 0; j--) {
                if (chain[j] < value) {
                    if (chain[j] + 1 == value) {
                        chain.resize(j + 1);
                        chain.push_back(value);
                        ok = true;
                    }
                    break;
                }
            }
            if (!ok) {
                comp++;
                chain.clear();
                chain.push_back(value);
            }
        }
        cout << comp << "\n";
    }
    return 0;
}