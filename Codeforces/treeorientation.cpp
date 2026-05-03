#include <bits/stdc++.h>
using namespace std;

struct DSU {
    vector<int> p;
    DSU(int n) {
        p.resize(n+1);
        iota(p.begin(), p.end(), 0);
    }
    int find(int x) {
        if(p[x]==x) return x;
        return p[x]=find(p[x]);
    }
    bool unite(int a,int b) {
        a=find(a); b=find(b);
        if(a==b) return false;
        p[a]=b;
        return true;
    }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while(t--) {
        int n;
        cin >> n;

        vector<string> s(n);
        for(int i=0;i<n;i++) cin >> s[i];

        DSU dsu(n);

        vector<pair<int,int>> edges;

        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){

                if(s[i][j]=='1' && s[j][i]=='0'){
                    if(dsu.unite(i+1,j+1))
                        edges.push_back({i+1,j+1});
                }
                else if(s[j][i]=='1' && s[i][j]=='0'){
                    if(dsu.unite(i+1,j+1))
                        edges.push_back({j+1,i+1});
                }
            }
        }

        if(edges.size()!=n-1){
            cout<<"No\n";
            continue;
        }

        cout<<"Yes\n";
        for(auto &e:edges)
            cout<<e.first<<" "<<e.second<<"\n";
    }
}