#include<bits/stdc++.h>
// #define int long long
#define LL long long
#define rep(i,n) for(int i=1;i<=(n);++i)
#define re0(i,n) for(int i=0;i<=(n);++i)
#define reb(i,n) for(int i=0;i<(n);++i)
#define re2(i,n) for(int i=2;i<=(n);++i)
#define lop(i,n) for(int i=n;i;--i)
#define hh(i,a,b) for(int i=a;i<=b;++i)
#define mem(a,b) memset(a,b,sizeof a)
#define FILE(s) freopen(s".in","r",stdin),freopen(s".out","w",stdout)
#define lb lower_bound
#define ppct __builtin_popcount
#define ALL(vc) vc.begin(),vc.end()
#define pb push_back
using namespace std;
double Time(){
    return 1.*clock()/CLOCKS_PER_SEC;
}
void cmin(int&a,int b){if(a>b)a=b;}
void cmax(int&a,int b){if(a<b)a=b;}
const int INF=1e9,mod=1e9+7;
const LL INF_LL=1e18;
const int N=2005;
int IDX;
int n,q,a[N],b[N];
vector<int>G[N];
int f[1<<N][N][N],tmp[N];
bool cmp(int a,int b){
    return a>b;
}
int solve(){
    cin>>n>>q;
    reb(i,n)cin>>a[i]>>b[i],cmin(a[i],b[i]);
    rep(i,n)G[i].clear();
    rep(i,n-1){
        int u,v;cin>>u>>v;--u;--v;
        G[u].pb(v);G[v].pb(u);
    }
    mem(f,0x3f);
    reb(i,n)f[1<<i][i][0]=0;
    re0(stp,n)
    reb(i,1<<n){
        reb(now,n){
            if(!((i>>now)&1))continue;
            int bro=f[i][now][stp];
            for(int k:G[now])
            cmin(f[i|(1<<k)][k][stp],bro+1);
            reb(p,n)
            if((1<<p)&i)
            cmin(f[i][p][stp+1],bro);
        }
    }
    while(q--){
        int w,r;cin>>w>>r;cmin(r,n);
        int ans=INF;
        for(int i=(1<<n)-1;i>=0;--i)
        reb(las,n)
        if(f[i][las][r]<=w){
            vector<int>ret;
            reb(k,n)if(!((1<<k)&i))ret.pb(k);
            do{
                vector<bool>vis(n,0);
                reb(k,n)tmp[k]=a[k];
                int mx=0;
                reb(k,n)if(i>>k&1)vis[k]=1,tmp[k]=0;
                for(int u:ret){
                    vector<int>ct;vis[u]=1;
                    int moo=0;
                    for(int v:G[u]){
                        if(!vis[v]){
                            ++moo;
                            continue;
                        }
                        ct.pb(tmp[v]);
                    }
                    if(moo>1){
                        mx=-1;
                        break;
                    }
                    sort(ALL(ct),cmp);
                    reb(gg,min(2,(int)ct.size()))
                    tmp[u]+=ct[gg],cmin(tmp[u],b[u]);
                    cmax(mx,tmp[u]);
                }
                if(mx>=0)cmin(ans,mx);
            }while(next_permutation(ALL(ret)));
        }
        cout<<ans<<"\n";
    }
    return 0;
}
main(){
    FILE("bomb");
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    int c,T;
    cin>>c>>T;
    while(T--)++IDX,solve();
    // cerr<<Time()<<"\n";
    return 0;
}