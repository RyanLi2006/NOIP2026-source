#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define fir first
#define sec second
#define pii pair<int,int>
#define pll pair<long long,long long>
#define INF (1e9)

const int N=2e5+9;
const int MOD=998244353;

int n,q,a[N],b[N]; vector<int> G[N];
int f[N],g[N],tt[N];
void Mian(){
    cin>>n>>q;
    for(int i=1;i<=n;++i) cin>>a[i]>>b[i];
    for(int i=1;i<n;++i){
        int u,v; cin>>u>>v;
        G[u].pb(v); G[v].pb(u);
    }
    for(int i=1;i<=n;++i){
        tt[i]=min(b[i],a[i]+tt[i-1]);
        f[i]=max(f[i-1],tt[i]);
    }
    for(int i=n;i>=1;--i){
        tt[i]=min(b[i],a[i]+tt[i+1]);
        g[i]=max(g[i+1],tt[i]);
    }
    while(q--){
        int w,r; cin>>w>>r;
        int ans=INF;
        for(int i=1;i+w-1<=n;++i) chkmin(ans,max(f[i-1],g[i+w]));
        cout<<ans<<' ';
    } cout<<'\n';
}
void Mianclr(){

}
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);

    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);

    int T=1,c=0; cin>>c>>T;
    while(T--){
        Mianclr();
        Mian(Cnt);
    }
}
