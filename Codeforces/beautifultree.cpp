#include <bits/stdc++.h>
using namespace std;

bool isPerfectSquare(long long x) {
    long long r = sqrtl(x);
    return r * r == x;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        long long n;
        cin >> n;

        if (n == 3) {
            cout << "1 3\n2 3\n";
            continue;
        }

        long long S = n * (n + 1) / 2 - 1;
        if (isPerfectSquare(S)) {
            for (int i = 2; i <= n; i++)
                cout << "1 " << i << "\n";
        } else {
            cout << "-1\n";
        }
    }
}
