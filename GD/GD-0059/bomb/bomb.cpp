#include <bits/stdc++.h>
using namespace std;

#define int long long

#define FRR(file) freopen(file,"r",stdin)
#define FRW(file) freopen(file,"w",stdout)
#define _rep(i,a,b) for (int i=(a);i<=(b);++i)
#define _rrep(i,a,b) for (int i=(a);i>=(b);--i)
#define _reps(i,a,b,c) for (int i=(a);i<=(b);c)
#define _rreps(i,a,b,c) for (int i=(a);i>=(b);c)
#define _iter(it,a) for (auto it=(a).begin();it!=(a).end();++it)
#define _riter(it,a) for (auto it=(a).rbegin();it!=(a).rend();++it)
#define _graph(i,u) for (int i=h[u];~i;i=ne[i])

#define i32 signed
#define i64 long long
#define u32 unsigned
#define u64 unsigned long long

using pii=pair<int,int>;

const int N=200005;
const int M=400005;
const int inf=1e18;

int c,T,n,q;
int a[N],b[N];
int e[M],ne[M],h[N],tot;
bool del[N];
bool vis[N];
int sum[N];

inline void add(int a,int b) {
    e[tot]=b,ne[tot]=h[a],h[a]=tot++;
}

inline void dfs1(int u,int fa) {
    vis[u]=true;
    _graph(i,u) {
        if (e[i]==fa) continue;
        if (!del[e[i]]) continue;
        dfs1(e[i],u);
    }
}

inline void dfs2(int u,int fa,vector<int>& vec) {
    vec.emplace_back(u),vis[u]=true;
    _graph(i,u) {
        if (e[i]==fa) continue;
        if (del[e[i]]) continue;
        dfs2(e[i],u,vec);
    }
}

inline void dfs3(int u,int fa,int& res) {
    int mx=0,smx=0;
    _graph(i,u) {
        if (e[i]==fa) continue;
        if (del[e[i]]) continue;
        dfs3(e[i],u,res);
        if (sum[e[i]]>=mx) smx=mx,mx=sum[e[i]];
        else if (sum[e[i]]>smx) smx=sum[e[i]];
    }
    int tot=min(a[u]+mx+smx,b[u]);
    sum[u]=tot;
    res=max(res,sum[u]);
}

i32 main() {
    FRR("bomb.in");
    FRW("bomb.out");
//    FRR("bomb1.in");
    scanf("%lld %lld",&c,&T);
    while (T--) {
        scanf("%lld %lld",&n,&q);
        _rep(i,1,n) scanf("%lld %lld",&a[i],&b[i]);
        _rep(i,1,n) h[i]=-1; tot=0;
        _rep(i,1,n-1) {
            int a,b;
            scanf("%lld %lld",&a,&b);
            add(a,b),add(b,a);
        }
        while (q--) {
            int w,r;
            scanf("%lld %lld",&w,&r);
            int ans=inf;
            _rep(sta,0,(1<<n)-1) {
                _rep(j,1,n) if ((sta>>(j-1))&1) del[j]=true; else del[j]=false;
                _rep(j,1,n) vis[j]=false;
                int con=0;
                _rep(i,1,n) if (del[i] && !vis[i]) dfs1(i,0),con++;
                if (con>=2) continue;
                _rep(i,1,n) vis[i]=false;
                int res=0;
                _rep(i,1,n) if (!del[i] && !vis[i]) {
                    vector<int> vec;
                    dfs2(i,0,vec);
                    int mn=inf;
                    _rep(j,0,(int)vec.size()-1) {
                        int u=vec[j];
                        int res=0;
                        dfs3(u,0,res);
                        mn=min(mn,res);
                    }
                    res+=mn;
                }
                ans=min(ans,res);
            }
            printf("%lld ",ans);
        }
        printf("\n");
    }
    return 0;
}

/*
*/
