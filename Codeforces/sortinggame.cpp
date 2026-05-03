#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        string s;
        cin >> s;

        // Check if already sorted
        if (is_sorted(s.begin(), s.end())) {
            cout << "Bob\n";
            continue;
        }

        // Find first zero
        int first_zero = -1;
        for (int i = 0; i < n; i++) {
            if (s[i] == '0') {
                first_zero = i;
                break;
            }
        }

        // Find last one before that zero
        int last_one = -1;
        for (int i = first_zero; i >= 0; i--) {
            if (s[i] == '1') {
                last_one = i;
                break;
            }
        }

        cout << "Alice\n";
        cout << (first_zero - last_one + 1) << "\n";
        for (int i = last_one; i <= first_zero; i++) {
            cout << i + 1 << " ";
        }
        cout << "\n";
    }
    return 0;
}
