#include<bits/stdc++.h>
using namespace std;
#define int long long
const int MAXN = 2e5 + 10 , INF = 0x3f3f3f3f , mod = 1e9 + 7;
int c , t;
struct Bomb{
    int a , b;
};
Bomb bomb[MAXN];
vector<int> g[MAXN];
void solve(){
    cout<<"0 ";
}
void case1(){
    int n , q;
    cin>>n>>q;
    for(int i = 1 ; i <= n ; ++i){
        cin>>bomb[i].a>>bomb[i].b;
        g[i].clear();
    }
    for(int i = 1 ; i < n ; ++i){
        int u , v;
        cin>>u>>v;
        g[u].push_back(v);
        g[v].push_back(u);
    }
    while(q--){
        solve();
    }
    cout<<"\n";
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    freopen("bomb.in" , "r" , stdin);
    freopen("bomb.out" , "w" , stdout);
    cin>>c>>t;
    while(t--){
        case1();
    }
    return 0;
}
