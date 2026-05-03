#include <bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while (t--) {
        int n, k, p, m;
        cin>>n>>k>>p>>m;
        vector<int> a(n);
        for (int &x : a) cin >> x;
        deque<int> deck;
        for (int i = 0; i < n; i++) deck.push_back(i);
        int ans = 0;
        while (m > 0) {
            int pos = -1;
            for (int i = 0; i < k && i < deck.size(); i++) {
                if (deck[i] == p - 1) {
                    pos = i;
                    break;
                }
            }
            if (pos != -1) {
                if (m < a[p - 1]) break;
                m -= a[p - 1];
                ans++;
                int x = deck[pos];
                deck.erase(deck.begin() + pos);
                deck.push_back(x);
            } 
            else {
                int best = 0;
                for (int i = 1; i < k && i < deck.size(); i++)
                    if (a[deck[i]] < a[deck[best]]) best = i;
                if (m < a[deck[best]]) break;
                m -= a[deck[best]];
                int x = deck[best];
                deck.erase(deck.begin() + best);
                deck.push_back(x);
            }
        }
        cout<<ans<<"\n";
    }
}