#include <bits/stdc++.h>
#define ll long long
#define rep(i,a,b) for(int i=(a);i<=(b);i++)
#define req(i,a,b) for(int i=(a);i>=(b);i--)
#define fir first
#define sec second
#define pb push_back
#define mk make_pair
#define endl '\n'
#define sz(a) (int)(a).size()
using namespace std;
const int N=2e5+5;
const ll mod=1e9+7;
int n,q,a[N];
vector<int>g[N];
void init(){
    rep(i,1,n) g[i].clear();
}
void solve1(){
    init();
    cin>>n>>q;
    rep(i,1,n){
        cin>>a[i];
    }
    rep(i,1,n-1){
        int u,v;
        cin>>u>>v;
        g[u].pb(v);g[v].pb(u);
    }
    while(q--){

    }
}
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    int c,_;
    cin>>c>>_;
    while(_--){
        if(c==13||c==14) solve1();
    }
    return 0;
}
