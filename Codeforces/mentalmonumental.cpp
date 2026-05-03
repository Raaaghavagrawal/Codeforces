#include <bits/stdc++.h>
using namespace std;
bool check(int M, const vector<int>& a) {
    if (M == 0) return true;
    vector<int> C;
    vector<int> U;
    vector<bool> present(M, false);
    for (int x : a) {
        if (x < M && !present[x]) {
            present[x] = true;
        } 
        else {
            C.push_back(x > 0 ? (x - 1) / 2 : 0);
        }
    }
    for (int i = 0; i < M; i++) {
        if (!present[i]) {
            U.push_back(i);
        }
    }
    if (C.size() < U.size()) return false;
    sort(C.rbegin(), C.rend());
    reverse(U.begin(), U.end());
    for (size_t i = 0; i < U.size(); i++) {
        if (C[i] < U[i]) return false;
    }
    return true;
}
void solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }   
    int low = 0, high = n;
    int mexwf = 0;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (check(mid, a)) {
            mexwf = mid;
            low = mid + 1;
        } 
        else high = mid - 1;
    }
    cout << mexwf << "\n";
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    if (cin >> t) {
        while (t--) {
            solve();
        }
    }
    return 0;
}
