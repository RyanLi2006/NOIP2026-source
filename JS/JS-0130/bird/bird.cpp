#include<bits/stdc++.h>
#define rep(i,l,r) for(int i = (l); i <= (r); ++i)
#define repp(i,l,r) for(int i = (l); i < (r); ++i) 
#define per(i,l,r) for(int i = (l); i >= (r); --i)
#define ll long long
#define pii pair<ll,ll>
#define umap unordered_map
#define fr first
#define sc second
const int mod1 = 1e9+7, mod2 = 998244353, N = 3e5+10;
const ll mod3 = 114514191981004219;
using namespace std;
int C;
void add(ll &x, ll y){ x = (x + y) % mod1; }
ll qp(ll x, int y){
    ll res = 1;
    while(y){
        if(y&1) res *= x;
        x = (x * x) % mod1;
        y >>= 1;
    }
    return res;
}
void solve_small(){
    int n,P; cin >> n >> P;
    vector<int> a(n+10,0);
    rep(i,1,n) cin >> a[i];
    map<int,pair<int,pii>> to;
    ll cur = 0;
    rep(i,1,n)
        rep(l,1,i) rep(r,i,n) to[++cur] = {i,{l,r}};
    vector<int> p(cur+1,0);
    map<int,bool> vis;
    rep(i,1,cur) p[i] = i;
    ll ans = 0;
    do{
        vector<int> b(n+1);
        rep(i,1,n) b[i] = a[i];
        rep(i,1,cur){
            ll hsh = 0, sum = 0;
            rep(i,1,n) hsh = (hsh << 2) + b[i], sum += b[i], ++cur;
            if(!vis[hsh]) vis[hsh] = 1, add(ans, qp(P,sum));
            rep(l,to[p[cur]].sc.fr,to[i].sc.sc) 
                b[l] = to[i].fr;
        }
        ll hsh = 0, sum = 0;
        rep(i,1,n) hsh = (hsh << 2) + b[i], sum += b[i], ++cur;
        if(!vis[hsh]) vis[hsh] = 1, add(ans, qp(P,sum));
    }while(next_permutation(p.begin()+1, p.begin()+cur+1));
    cout << cur << " " << ans << "\n";
}
void solve(){
    if(C <= 1) solve_small();
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int T = 1; 
    cin >> C >> T;
    while(T--) solve();
    return 0;
}