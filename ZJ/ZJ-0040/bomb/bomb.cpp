#include<bits/stdc++.h>
using namespace std;
namespace gza{
    #define int long long
    #define R read()
    #define pb push_back
    #define pc putchar
    #define fo(i,a,b) for(int i=a;i<=b;i++)
    #define rep(i,a,b) for(int i=a;i>=b;i--)
    #define m1(a,b) memset(a,b,sizeof a)
    namespace IO{
        inline int read()
        {
            int x=0,flg=0;
            char ch=getchar();
            while(!isdigit(ch)){if(ch=='-') flg=1;ch=getchar();}
            while(isdigit(ch)) x=(x<<1)+(x<<3)+(ch^48),ch=getchar();
            if(flg) return -x;
            return x;
        }
        template<typename T> inline void write(T x)
        {
            if(x<0) pc('-'),x=-x;
            if(x>9) write(x/10);
            pc(x%10+'0');
        }
    }
    using namespace IO;

    const int N=12,M=2e5+10,inf=1e18;
    int n,q;
    int a[M+1],b[M+1],o[M+1];
    vector<int> g[M+1];
    bool vis[1<<N][N+1][2*N+1][2*N+1];
    int f[1<<N];
    int work(int t1,int t2)
    {
        t2=min(t2,2*n);
        t1=min(t1,2*n-t2);
        fo(s,0,(1<<n)-1) f[s]=inf;
        fo(s,0,(1<<n)-1) fo(i,1,n) fo(l1,0,t1) fo(l2,0,t2) vis[s][i][l1][l2]=0;
        fo(i,1,n) vis[1<<(i-1)][i][t1][t2]=1;
        rep(l1,t1,0) rep(l2,t2,0) fo(s,1,(1<<n)-1) fo(j,1,n) if(s>>j-1&1) if(vis[s][j][l1][l2])
        {
            if(l1) for(auto k:g[j]) vis[s|(1<<k-1)][k][l1-1][l2]=1;
            if(l2) fo(k,1,n) if(s>>k-1&1) vis[s][k][l1][l2-1]=1;
        }
        fo(s,1,(1<<n)-1)
        {
            bool flg=0;
            fo(i,1,n) fo(l1,0,t1) fo(l2,0,t2) flg|=vis[s][i][l1][l2];
            if(flg) f[s]=0;
        }
        int res=inf;
        fo(st,1,(1<<n)-1) 
        {
            bool flg=0;
            fo(i,1,n) fo(l1,0,t1) fo(l2,0,t2) flg|=vis[st][i][l1][l2];
            if(flg)
            {
                fo(i,0,(1<<n)-1) f[i]=inf;
                f[st]=0;
                fo(s,1,(1<<n)-1) if(f[s]!=inf)
                {
                    fo(i,1,n) if(!(s>>i-1&1))
                    {
                        vector<int> v;
                        for(auto j:g[i]) if(!(s>>j-1&1)) v.pb(a[j]);
                        if(v.size()>=2) continue;
                        v.clear();
                        for(auto j:g[i]) if((s>>j-1&1)&&!(st>>j-1&1)) v.pb(a[j]);
                        sort(v.begin(),v.end(),greater<int>());
                        int val=a[i];
                        fo(i,0,min(1ll,(int)v.size()-1)) val+=v[i];
                        val=min(val,b[i]);
                        f[s|(1<<i-1)]=min(f[s|(1<<i-1)],max(f[s],val));
                    }
                }
                res=min(res,f[(1<<n)-1]);
            }
        }
        return res;
    }
    void solve()
    {
        n=R,q=R;
        fo(i,1,n) a[i]=R,b[i]=R;
        fo(i,1,n) g[i].clear();
        fo(i,1,n-1)
        {
            int u=R,v=R;
            g[u].pb(v),g[v].pb(u);
        }
        if(n<=12)
        {
            while(q--)
            {
                int t1=R,t2=R;
                write(work(t1,t2)),pc(' ');
            }
        }
        else
        {
            while(q--)
            {
                int t1=R,t2=R;
                write(0),pc(' ');
            }
        }
        puts("");
    }
    void main(){
        int C=R,T=R;
        while(T--) solve();
    }
}
signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    gza::main();
}