#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        vector<long long> a(n);
        for (int i = 0; i < n; i++)
            cin >> a[i];
        for (int i = n - 2; i >= 0; --i)
        {
            if (a[i] < a[i + 1])
            {
                if (a[i + 1] % a[i] != 0)
                {
                    cout << "NO\n";
                }
            }
        }
        cout << "YES\n";
    }
    return 0;
}
