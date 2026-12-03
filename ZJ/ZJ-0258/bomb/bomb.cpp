#include <bits/stdc++.h>
// #define BIG
#define MID
#ifdef BIG
#define int __int128
#endif
#ifdef MID
#define int long long
#endif
using namespace std;
const int N=2e5+5;
int T,n,q,a[N],b[N];
vector<int> G[N];
inline int read();
inline void write(int x);
inline void writesp(int x);
inline void writeln(int x);
namespace Sub1{
    bool vis[N];int val[N],ans=1e9;
    inline int DFS(int u,int f){
        int res=0;vector<int> tmp;
        for(auto v:G[u])if(v!=f){
            res=max(res,DFS(v,u));
            tmp.push_back(val[v]);
        }
        if(tmp.size()==0)return val[u]=!vis[u]?a[u]:0;
        if(vis[u]){val[u]=0;return res;}
        sort(tmp.begin(),tmp.end(),greater<int>());
        if(tmp.size()>=2)val[u]=min(a[u]+tmp[0]+tmp[1],b[u]);
        else val[u]=min(a[u]+tmp[0],b[u]);res=max(res,val[u]);
        return res;
    }
    inline void solve(int rt,int u,int w,int r){
        if(!w&&!r){ans=min(ans,DFS(rt,0));return;}
        if(w){
            for(auto v:G[u]){
                int lst=vis[v];
                vis[v]=1;
                solve(rt,v,w-1,r);
                vis[v]=lst;
            }
        }
        if(r){
            for(int i=1;i<=n;i++)if(vis[i]){
                solve(rt,i,w,r-1);
            }
        }
    }
    inline void Main(){
        while(q--){
            int w=read(),r=read();ans=1e9;
            for(int i=1;i<=n;i++){
                for(int j=1;j<=n;j++)vis[j]=0;
                vis[i]=1,solve(i,i,w,r);
            }
            writesp(ans);
        }
    }
}
inline int read(){
    int ret=0,f=1;
    char c=getchar();
    while(!isdigit(c)){if(c=='-')f=-f;c=getchar();}
    while(isdigit(c)){ret=ret*10+c-'0';c=getchar();}
    return ret*f;
}
inline void write(int x){
    if(x<0)putchar('-'),x=-x;
    if(x>9)write(x/10);
    putchar(x%10+'0');
}
inline void writesp(int x){write(x),putchar(' ');}
inline void writeln(int x){write(x),putchar('\n');}
signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    read(),T=read();
    while(T--){
        n=read(),q=read();
        for(int i=1;i<=n;i++)a[i]=read(),b[i]=read();
        for(int i=1;i<n;i++){
            int u=read(),v=read();
            G[u].push_back(v);
            G[v].push_back(u);
        }
        if(n<=12&&q<=10)Sub1::Main();
    }
    return 0;
}
/*
cd E:/ZJ-0258/bomb
g++ bomb.cpp -o bomb -O2 -Wall "-Wl,--stack=2000000000"
.\bomb.exe
*/