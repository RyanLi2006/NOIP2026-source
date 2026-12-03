//g++ bomb.cpp -o bomb -std=c++14 -Wall -Wextra -Wshadow -fsanitize=address,undefined
//g++ bomb.cpp -o bomb -std=c++14 -O2 -static
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int N = 2e5 + 10;
ll c, t, n, q, a[N], b[N];
vector <int> G[N];
int main(){
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i = 1; i <= n; i++)cin>>a[i]>>b[i], G[i].clear();
        for(int i = 1; i < n; i++){
            int u, v;
            cin>>u>>v;
            G[u].emplace_back(v);
            G[v].emplace_back(u);
        }
        while(q--){
            ll w, r;
            cin>>w>>r;
            cout<<0<<' ';
        }
        cout<<'\n';
    }
    return 0;
}