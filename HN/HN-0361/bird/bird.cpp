#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
int cid,T,n,p;
int qpow(int a,int b){int s=1;for(;b;b>>=1,a=1ll*a*a%mod)if(b&1)s=1ll*a*s%mod;return s;}
namespace bl{
    const int N=7,M=1.2e5+5;
    int cnt[N*N],nw[N];
    bool f[M];
    int id(){int s=0;for(int i=1;i<=n;i++)s=s*(n+1)+nw[i];return s;}
    int Sum(){int s=0;for(int i=1;i<=n;i++)s+=nw[i];return s;}
    void dfs(){
        int _=id();
        if(f[_]) return ;
        cnt[Sum()]++,f[_]=1;
        int tmp[N];memcpy(tmp,nw,sizeof(tmp));
        auto back=[&](int l,int r){for(int i=l;i<=r;i++)nw[i]=tmp[i];};
        for(int i=1;i<=n;i++){
            for(int l=i;l;l--){
                nw[l]=i;
                for(int r=i;r<=n;r++) nw[r]=i,dfs();
                back(i+1,n);
            }
            back(1,i);
        }
    }
    #define reset(a) memset(a,0,sizeof(a))
    void init(){reset(cnt),reset(nw),reset(f);}
    void solve(){
        init();
        for(int i=1;i<=n;i++) cin>>nw[i];
        dfs();
        int ans=0;
        for(int i=0;i<=n*n;i++) ans=(ans+1ll*qpow(p,i)*cnt[i])%mod;
        cout<<ans<<'\n';
    }
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>cid>>T;
    while(T--) cin>>n>>p,bl::solve();
    return 0;
}/*
0 6
1 1
0
2 1
0 0
3 1
0 0 0
4 1
0 0 0 0
5 1
0 0 0 0 0
6 1
0 0 0 0 0 0
*/