#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N = 4e5+5, Q = 1e6+5;
int a[N], b[N];
vector<int> g[N];

struct node{
    int a, b;
}e[N];

bool cmp(node &x, node &y){
    return x.a > y.a;
}
signed main(){
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    int c, t;
    cin >> c >> t;
    while(t--){
        int n, q;
        cin >> n >> q;
        for(int i=1; i<=n; i++) g[i].clear();
        for(int i=1; i<=n; i++) cin >> e[i].a >> e[i].b;
        sort(e+1, e+n+1, cmp);
        for(int i=1; i<n; i++){
            int u, v;
            cin >> u >> v;
            g[u].push_back(v);
            g[v].push_back(u);
        }
        while(q--){
            int w, r;
            cin >> w >> r;
            cout << e[n-w].b << '\n';
        }
    }
    return 0;
}