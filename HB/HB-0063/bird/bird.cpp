#include <bits/stdc++.h>
#define rep(i,j,n) for (int i=j;i<=n;++i)
using namespace std;
typedef long long ll;
constexpr int N = 5050;
constexpr ll mod = 1e9+7;
ll qpow(ll x,ll y) {ll res=1;for (;y;y>>=1,x=x*x%mod)if (y&1)res=res*x%mod;return res;}
int a[N],b[N],n,p;ll ans = 0;
vector<int> edges[7];
bitset<7> bk;
bool flag;
int dfn[7],low[7],instk[7],idx;
stack<int> stk;
void dfs(int x) {
    low[x]=dfn[x]=++idx,instk[x] = 1,bk[x]=1;stk.push(x);
    for (const auto&y:edges[x]) {
        if (!dfn[y]) {
            dfs(y);
            if (flag) return;
            low[x] = min(low[x],low[y]);
        } else if (instk[y]) low[x] = min(low[x],dfn[y]);
    }
    if (low[x]==dfn[x]) {
        if (stk.top()!=x) {
            flag = true;
            return;
        } else {
            stk.pop();
            instk[x]=0;
        }
    }
}
void permutation(int x) {
    if (x==n+1) {
        idx=0;
        rep(i,1,n) {edges[i].clear();dfn[i]=low[i]=instk[i]=bk[i]=0;}
        while (!stk.empty()) stk.pop();
        rep(i,1,n) if (b[i]) edges[b[i]].push_back(i);
        int l = 1;
        rep(i,1,n) {
            if (b[i]==0) {
                rep(j,l,i-1) if (b[j]>i||b[j]<l) return;
                l = i+1;
            }
        }
        rep(i,1,n) if (!bk[i]) {
            flag = false;
            dfs(i);
            if (flag) return;
        }
        ll S = 0;
        rep(i,1,n) S += b[i];
        ans = (ans+qpow(p,S))%mod;
        return;
    }
    if (a[x]==0) {
        b[x] = 0;
        permutation(x+1);
    }
    rep(i,1,n) {
        b[x] = i;
        permutation(x+1);
    }
}
void solve() {
    ans = 0;
    cin >> n >> p;
    rep(i,1,n) cin >> a[i];
    if (n<=6) {
        permutation(1);
        cout << ans << '\n';
    } else {

    }
}
int main() {
    cin.tie(0),cout.tie(0);ios::sync_with_stdio(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,T;cin >> c >> T;
    while (T--) solve();

    return 0;
}