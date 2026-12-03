#include<bits/stdc++.h>
#define pb push_back
#define int long long
#define fi first
#define se second
#define pii pair<int,int>
#define mp make_pair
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
const int M=2e5+3,N=82,inf=2e18,p=1e9+7;
namespace D1n0{
    inline int mul(int x,int y){return x*y%p;}
    inline int add(int x,int y){if(x+y>=p)return x+y-p;return x+y;}
    inline int sub(int x,int y){if(x>=y)return x-y;return x+p-y;}
    inline void Mul(int &x,int y){x=mul(x,y);}
    inline void Add(int &x,int y){x=add(x,y);}
    inline void Sub(int &x,int y){x=sub(x,y);}
    int n,x,a[N],ans,pw[N],ppw[N],f[N][N],g[N][N],F[N],chk[N];
    inline void ssolve(){
        n=r(),x=r();
        for(int i=1;i<=n;++i)a[i]=r();
        for(int i=pw[0]=ppw[0]=1;i<=n;++i)pw[i]=mul(pw[i-1],x),ppw[i]=add(ppw[i-1],pw[i]);
        memset(f,0,sizeof f);memset(g,0,sizeof g);
        for(int i=0;i<=n;++i)f[i+1][i]=g[i+1][i]=1;
        for(int i=1;i<=n;++i)f[i][i]=g[i][i]=pw[i];
        for(int len=2;len<=n;++len)
        for(int i=1;i+len-1<=n;++i){
            int j=i+len-1;
            for(int k=i+1;k<=j;++k)
            Add(f[i][j],mul(mul(g[i+1][k-1],f[k][j]),sub(ppw[j],ppw[k-1])));
            for(int k=i;k<j;++k)
            Add(f[i][j],mul(mul(g[k+1][j-1],f[i][k]),sub(ppw[k],ppw[i-1])));
            for(int k=i+1;k<j;++k)
            for(int l=k+1;l<j;++l)Sub(f[i][j],mul(mul(mul(f[i][k],f[l][j]),g[k+1][l-1]),mul(sub(ppw[j],ppw[l-1]),sub(ppw[k],ppw[i-1]))));
            if(len>2)Sub(f[i][j],mul(f[i+1][j-1],mul(sub(ppw[j-1],ppw[i]),sub(ppw[j-1],ppw[i]))));
            g[i][j]=f[i][j];
            for(int k=i;k<j;++k)Add(g[i][j],mul(f[i][k],g[k+1][j]));
        }
        int ans=0;
        vector<int>pos;
        for(int i=1;i<=n;++i)if(a[i])pos.pb(i);
        int k=pos.size();
        for(int S=0;S<(1<<k);++S){
            memset(F,0,sizeof F);
            F[0]=1;
            int m=1;
            for(int i:pos)chk[i]=0;
            for(int j=0;j<k;++j)if(S>>j&1)Mul(m,pw[a[pos[j]]]),chk[pos[j]]=1;
            bool p=1;
            for(int p1=0;p1<k;++p1)
            if(S>>p1&1){
                bool P=0;
                for(int p2=0;p2<k;++p2)
                if(p2!=p1&&(S>>p2&1)){
                    if(p1<p2&&a[pos[p2]]<=pos[p1]&&a[pos[p1]]>=pos[p2])P=1;
                    if(p2<p1&&a[pos[p1]]<=pos[p2]&&a[pos[p2]]>=pos[p1])P=1;
                }
                if(!P)p=0;
            }
            if(!p)continue;
            for(int i=1;i<=n+1;++i)
            if(i==n+1||!a[i]||chk[i]){
                for(int j=i-1;~j;--j){
                    Add(F[i],mul(F[j],g[j+1][i-1]));
                    if(a[j]&&chk[j])break;
                }
            }wln(S);
            Add(ans,mul(F[n+1],m));
        }
        wln(ans);
    }
    bool vis[M];
    inline void dfs(vector<int>x){
        int hash=0;
        for(int i:x)hash=(hash*(n+1))+i;
        if(vis[hash])return;
        int m=1;
        vis[hash]=1;
        for(int i:x)Mul(m,pw[i]);
        Add(ans,m);
        vector<int>y;
        for(int i=1;i<=n;++i){
            y=x;
            for(int j=i;j<=n;++j){
                y[j-1]=i;
                dfs(y);
            }
            y=x;
            for(int j=i;j;--j){
                y[j-1]=i;
                dfs(y);
            }
        }
        
    }
    inline void solve(){
        memset(vis,0,sizeof vis);
        n=r(),x=r();
        for(int i=1;i<=n;++i)a[i]=r();
        for(int i=pw[0]=1;i<=n;++i)pw[i]=mul(pw[i-1],x);
        ans=0;
        dfs(vector<int>(a+1,a+1+n));
        wln(ans);
    }
    inline void _(){
        int c=r(),t=r();
        while(t--){
            if(c<=2)solve();
            else ssolve();
        }
    }
}
signed main(){
    // system("fc chord.out chord6.ans");
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    D1n0::_();
}
/*
g++ bird.cpp -o bird -O2 -std=c++14
.\bird
*/