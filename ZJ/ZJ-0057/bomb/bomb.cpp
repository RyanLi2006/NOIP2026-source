#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define mk make_pair
const int maxn=2e5+5,maxq=1e6+5;const ll V=2e14;
int testid,T,n,Q;struct Edge{int to,nxt;}e[maxn<<1];int head[maxn],ecnt;
inline void addEdge(int u,int v){e[++ecnt]=Edge{v,head[u]},head[u]=ecnt;}
pair<int,int>a[maxn],que[maxq];
namespace Subtask0{
    inline bool chk(){return n<=500;}
    const int N=505;const int LIM=1e9;
    int f[N],g[N],h[N],fa[N];
    void dfs0(int u,int Fa){fa[u]=Fa;for(int i=head[u],v;i;i=e[i].nxt)if((v=e[i].to)!=Fa)dfs0(v,u);}
    int pnt[N],tot;bool mrk[N];void dfs1(int u,int fa){pnt[++tot]=u,mrk[u]=1;for(int i=head[u],v;i;i=e[i].nxt)if((v=e[i].to)!=fa)dfs1(v,u);}
    pair<int,int>dfs2(int u,int fa){
        int mx=0,smx=0,res=0;for(int i=head[u],v;i;i=e[i].nxt)
            if((v=e[i].to)!=fa&&mrk[v]){
                pair<int,int>oth(dfs2(v,u));res=max(res,oth.second);
                if(mx<oth.first)smx=mx,mx=oth.first;else smx=max(smx,oth.first); 
            }
        int cur=min((ll)a[u].second,(ll)a[u].first+mx+smx);return mk(cur,max(res,cur));
    }int len[maxn],son[maxn];
    pair<bool,bool>dfs3(int u,int fa,int lim){
        if(h[u]<=lim)return len[u]=0,mk(1,1);
        bool res=0;len[u]=son[u]=0;for(int i=head[u],v;i;i=e[i].nxt)if((v=e[i].to)!=fa){
            pair<bool,bool>oth(dfs3(v,u,lim));if(!oth.first)return mk(0,0);else res=1;
            if(oth.second&&len[u]<=len[v])son[u]=v,len[u]=len[v]+1;
        }return mk(res,0);
    }int chn[maxn],cnt,sum;void dfs4(int u,int fa,int len,int lim){
        if(!son[u])return chn[++cnt]=len,sum+=len<<1,void(0);
        dfs4(son[u],u,len+1,lim);for(int i=head[u],v;i;i=e[i].nxt)
            if((v=e[i].to)!=fa&&v!=son[u])dfs4(v,u,1,lim);
    }
    inline int main(){
        dfs0(1,0);for(int rt=1;rt<=n;rt++){
            tot=0,memset(mrk,0,sizeof(mrk)),dfs1(rt,fa[rt]);
            f[rt]=g[rt]=LIM;for(int o=1;o<=tot;o++)f[rt]=min(f[rt],dfs2(pnt[o],0).second);
            if(rt>1){
                tot=0,memset(mrk,0,sizeof(mrk)),dfs1(fa[rt],rt);
                for(int o=1;o<=tot;o++)g[rt]=min(g[rt],dfs2(pnt[o],0).second);
            }//cerr<<f[rt]<<' '<<g[rt]<<'\n';
        }for(int _=1;_<=Q;_++){
            int mov=que[_].first,tel=que[_].second,ans=LIM;
            for(int L=0,R=LIM-1;L<=R;){
                int mid=(L+R)>>1;bool vld=0;
                for(int rt=1;rt<=n;rt++){
                    memcpy(h+1,f+1,sizeof(int)*n),h[rt]=f[1];
                    for(int u=rt;u!=1;u=fa[u])h[fa[u]]=g[u];
                    if(dfs3(rt,0,mid).first){
                        cnt=sum=0,dfs4(rt,0,0,mid);int p=sum-chn[1],q=0;
                        // cerr<<"!!! find "<<mid<<' '<<p<<' '<<q<<'\n';
                        for(int i=2;p>mov&&q<tel&&i<=cnt;i++)p-=chn[i]-1,q++;
                        if(p<=mov&&q<=tel){vld=1;break;}
                    }
                }if(vld)ans=mid,R=mid-1;
                else L=mid+1;
            }printf("%d\n",ans);
        }
        return 0;
    }
}
#define open(x) freopen(#x".in","r",stdin),freopen(#x".out","w",stdout)
int main(){open(bomb);
    for(scanf("%d%d",&testid,&T);T--;){
        scanf("%d%d",&n,&Q),ecnt=0;for(int i=1;i<=n;i++)head[i]=0,scanf("%d%d",&a[i].first,&a[i].second);
        for(int i=1,u,v;i<n;i++)scanf("%d%d",&u,&v),addEdge(u,v),addEdge(v,u);
        for(int i=1;i<=Q;i++)scanf("%d%d",&que[i].first,&que[i].second);
        if(Subtask0::chk())Subtask0::main();
    }
    return 0;
}