#include <bits/stdc++.h>
using namespace std;
#define int long long 
const int N=5e3+6,mod=1e9+7;
int C,n,p,a[N],b[N],res;
int qpow (int a,int b) {
    int res=1;
    while (b) {
        if (b&1) res=res*a%mod;
        a=a*a%mod,b>>=1;
    }
    return res;
}
int flag[N];
int deg[N];
vector<int> e[N],g[N];
bool check() {
    for (int i=1;i<=n;++i) flag[i]=1,deg[i]=0,e[i].clear(),g[i].clear();
    for (int i=1;i<=n;++i) if (a[i]==b[i]) flag[i]=0;
    for (int i=1;i<=n;++i) if (b[i]==0 && a[i]!=0) return 0;
    for (int cnt=1;cnt<=6;++cnt) {
        for (int i=1;i<=n;++i) if (flag[i]==1 && b[i]!=i) {
            int x=b[i]; e[x].push_back(i); g[i].push_back(x);
            flag[i]=2;
            for (int j=min(x,i);j<=max(x,i);++j) if (!flag[j]) flag[j]=1;
        }
    }
    for (int i=1;i<=n;++i) sort(e[i].begin(),e[i].end()),sort(g[i].begin(),g[i].end());
    for (int i=1;i<=n;++i) {
    	if (!e[i].size() || !g[i].size()) continue;
        for (int j=0;j<g[i].size();++j) {
        	for (int k=0;k<e[i].size();++k) {
        		if ((g[i][j]<=e[i][k] && e[i][k]<i) || (g[i][j]>=e[i][k] && e[i][k]>i)) return 0;
			}
		}
    }
    return 1;
}
void dfs(int step) {
    if (step>n) {
        if (check()) {
            int sum=0;
            for (int i=1;i<=n;++i) sum+=b[i];
            res=(res+qpow(p,sum))%mod;
        }
        return;
    }
    for (int i=0;i<=n;++i) b[step]=i,dfs(step+1);
}
void solve_brute() {
    res=0;
    dfs(1);
    cout<<res<<"\n";
}
void Solve () {
    cin>>n>>p;
    for (int i=1;i<=n;++i) cin>>a[i];
    if (n<=6) {solve_brute(); return;}
}
signed main() {
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int T=1; cin>>C>>T;
    while (T--) Solve();
    return 0;
}