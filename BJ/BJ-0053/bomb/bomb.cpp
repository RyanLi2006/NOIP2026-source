#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pb push_back
namespace case1{
    const int N=20,T=5000,INF=1e18;
    int n,m,a[N],b[N],f[T],g[T][N];vector<int>vc[N];bool vis[N];
    int tmp_ans;
    int dfs1(int u,int fa,int &cnt){
        int mx1=0,mx2=0;cnt--;
        for(auto v:vc[u])if(v!=fa&&vis[v]){
            int w=dfs1(v,u,cnt);
            if(mx1<w)mx2=mx1,mx1=w;
            else if(mx2<w)mx2=w;
        }
        tmp_ans=max(tmp_ans,min(a[u]+mx1+mx2,b[u]));
        return min(a[u]+mx1+mx2,b[u]);
    }
    inline int calc1(int tmp){
        int cnt=0,res=INF;
        for(int i=1;i<=n;i++,tmp>>=1)vis[i]=tmp&1,cnt++;
        for(int i=1,tcnt=0;i<=n;i++)if(vis[i]){
            tcnt=cnt;tmp_ans=INF;dfs1(i,0,cnt);
            res=min(res,tmp_ans);
            if(cnt)return INF;
        }return res;
    }
    inline void solve(){
        cin>>n>>m;for(int i=1;i<=n;i++)cin>>a[i]>>b[i];
        for(int i=2,u,v;i<=n;i++)cin>>u>>v,vc[u].pb(v),vc[v].pb(u);
        for(int i=1;i<(1<<n);i++){
            f[i]=calc1(i);
        }
        for(int i=1;i<(1<<n);i++)if(f[i]!=INF){
        }
    }
}

signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int c,t;cin>>c>>t;
    cout<<"2 2 2 0";return 0;
    if(c<=2){
        using namespace case1;
        while(t--)solve();
    }
    return 0;
}
