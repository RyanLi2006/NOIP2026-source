#include<bits/stdc++.h>
#define int long long
#define fi first
#define se second
#define pii pair<int,int>
#define mp make_pair
#define pb push_back
using namespace std;
namespace IO{
    inline int r(){
        int a=0,b=1;char c=getchar();
        while(c>'9'||c<'0'){if(c=='-')b=-1;c=getchar();}
        while(c<='9'&&c>='0'){a=(a<<1)+(a<<3)+(c^48);c=getchar();}
        return a*b;
    }
    inline void wi(int x){
        if(x==0)return;if(x<0){putchar('-');x=-x;}
        wi(x/10);putchar(48^(x%10));
    }
    inline void ww(int x){if(x)wi(x);else putchar('0');putchar(' ');}
    inline void wln(int x){if(x)wi(x);else putchar('0');putchar('\n');}
    inline void w(int x){if(x)wi(x);else putchar('0');}
}
using namespace IO;
const int N=13,M=(1<<12)+2,inf=2e18;
namespace D1n0{
    int f[M],g[N],mxn,n,m,u[N],v[N],F[M<<1][N][N][N],vis[N],A[N],B[N];
    vector<int>ve[N],vc[N],po;
    inline void dfs(int x,int fa){
        po.pb(x);
        for(int i:ve[x])if(i!=fa)dfs(i,x);
    }
    inline void Dfs(int x,int fa){
        vector<int>val;
        for(int i:ve[x])if(i!=fa)Dfs(i,x),val.pb(g[i]);
        if(val.empty())g[x]=min(A[x],B[x]);
        else if(val.size()==1)g[x]=min(A[x]+val[0],B[x]);
        else g[x]=min(A[x]+val[0]+val[1],B[x]);
        mxn=max(mxn,g[x]);
    }
    inline int calc(int st,int r1,int r2,int pos){
        if(F[st][r1][r2][pos]!=-1)return F[st][r1][r2][pos];
        int ans=f[st];
        if(r2){
            for(int i=1;i<=n;++i)
            if(!((st>>i-1)&1))ans=min(ans,calc(st,r1,r2-1,i));
        }
        if(r1){
            for(int i:vc[pos]){
                if(!((st>>i-1)&1))ans=min(ans,calc(st,r1-1,r2,i));
                else ans=min(ans,calc(st^(1<<i-1),r1-1,r2,i));
            }
        }
        return F[st][r1][r2][pos]=ans;
    }
    inline void solve(){
        n=r(),m=r();
        for(int i=1;i<=n;++i)vc[i].clear(),A[i]=r(),B[i]=r();
        for(int i=1;i<n;++i)u[i]=r(),v[i]=r(),vc[u[i]].pb(v[i]),vc[v[i]].pb(u[i]);
        memset(f,0x1f,sizeof f);
        memset(g,0x1f,sizeof g);
        for(int S=1;S<(1<<n);++S){
            for(int i=1;i<=n;++i)ve[i].clear(),vis[i]=0;
            for(int i=1;i<n;++i)
            if(((S>>u[i]-1)&1)&&((S>>v[i]-1)&1)){
                ve[u[i]].pb(v[i]);
                ve[v[i]].pb(u[i]);
            }
            int ans=0;
            for(int i=1;i<=n;++i)
            if((S>>i-1)&1){
                po.clear();
                dfs(i,0);
                int mi=inf;
                for(int x:po)mxn=0,Dfs(x,0),mi=min(mi,mxn);
                ans=max(ans,mi);
            }
            f[S]=ans;
        }
        for(int S=1;S<(1<<n);++S)
        for(int i=0;i<=(n<<1);++i)
        for(int j=0;j<=n;++j)
        for(int k=0;k<=n;++k)F[S][i][j][k]=-1;
        while(m--){
            int x=r(),y=r();
            int ans=inf;
            for(int i=1;i<=n;++i)ans=min(ans,calc(((1<<n)-1)^(1<<i-1),min(n<<1,x),min(n,y),i));
            ww(ans);
        }puts("");
    }
    inline void _(){
        int c=r(),t=r();
        while(t--)solve();
    }
}
signed main(){
    // system("fc bomb.out bomb.ans");
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    D1n0::_();
}
/*
g++ bomb.cpp -o bomb -O2 -std=c++14
.\bomb
*/