#include <iostream>
#include <string>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        int l;
        cin >> l;
        string s;
        cin >> s;
        bool flag[2] = {true, false};
        for (int pos = 0; pos < l; pos++) {
            bool nextPoss[2] = {false, false};
            for (int left = 0; left < 2; left++) {
                if (!flag[left])
                    continue;
                char charfromleft = (left == 0 ? 'a' : 'b');
                if (s[pos] == '?' || s[pos] == charfromleft) {
                    nextPoss[1 - left] = true;
                }
                int idx =l - 1 - (pos - left);
                char charfromright =
                    (idx % 2 == 0 ? 'a' : 'b');
                if (s[pos] == '?' ||
                    s[pos] == charfromright) {
                    nextPoss[left] = true;
                }
            }
            flag[0] = nextPoss[0];
            flag[1] = nextPoss[1];
            if (!flag[0] && !flag[1])
                break;
        }
        if (flag[0] || flag[1])
            cout << "YES\n";
        else
            cout << "NO\n";
    }
    return 0;
}