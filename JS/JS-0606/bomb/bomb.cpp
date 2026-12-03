#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=2e5+5,Q=1e6+5;
int c,t,n,q,f[N],a[N],b[N],dp[N],g[N],res1[N],res2[N],nd[N],tot,mxd[N],len[N],hs[N];
multiset<int>lens;
bool can[N];
vector<int>con[N];
struct node{int w,r,id;}qs[Q];
/*bool operator <(const node &x,const node &y){return x.r!=y.r?x.r<y.r:x.w!=y.w?x.w<y.w:x.id<y.id;}
namespace sub1{
    bool check(){
        for(int i=1;i<=n;i++)if(a[i]!=b[i])return 0;
        return 1;
    }
    int p[N],f[N],ans[Q];
    bool in[N],islf[N];
    void dfs(int u,int fa){
        f[u]=fa;
        for(int v:con[u])if(v!=fa)dfs(v,u);
    }
    void solve(){
        for(int i=1;i<=n;i++)p[i]=i,in[i]=0,islf[i]=0;
        sort(p+1,p+n+1,[](int x,int y){return a[x]>a[y];});
        dfs(p[1],0);
        sort(qs+1,qs+q+1,[](const node &x,const node &y){return x.w<y.w;});
        set<node>s;
        for(int i=1;i<=q;i++)s.insert(qs[i]),ans[i]=-1;
        int cnt=1;
        int lfnum=1;
        islf[p[1]]=1,in[p[1]]=1;
        for(int i=2,j=1;i<=n;i++){
            if(!in[p[i]]){
                //cerr<<p[i]<<endl;
                int u=p[i];
                islf[u]=1;
                while(!in[u])cnt++,in[u]=1,u=f[u];
                if(i>2){
                    if(islf[u])islf[u]=0;
                    else lfnum++;
                }
                else lfnum++;
                //cerr<<cnt<<' '<<lfnum<<endl;
            }
            //else cerr<<p[i]<<endl;
            while(j<=q && qs[j].w<cnt-1){
                if(ans[qs[j].id]==-1)ans[qs[j].id]=a[p[i]],s.erase(qs[j]);
                j++;
            }
            while(!s.empty() && (s.begin())->r<lfnum-2)
                ans[(s.begin())->id]=a[p[i]],s.erase(s.begin());
        }
        while(!s.empty())ans[(s.begin())->id]=0,s.erase(s.begin());
        //for(int i=1;i<=n;i++)if(!in[i])cerr<<n<<' '<<q<<endl;
        for(int i=1;i<=q;i++)printf("%d%c",ans[i]," \n"[i==q]);
        for(int i=1;i<=10;i++)cerr<<ans[i]<<endl;
        for(int i=1;i<=q;i++)if(qs[i].id==2)cerr<<qs[i].w<<' '<<qs[i].r<<' '<<cnt<<' '<<lfnum<<endl;
    }
}*/
void dfs2(int u,int fa,int ban){
    int mx=0,se=0;
    dp[u]=0;
    for(int v:con[u])if(v!=fa){
        dfs2(v,u,ban),dp[u]=max(dp[u],dp[v]);
        if(g[v]>mx)se=mx,mx=g[v];
        else if(g[v]>se)se=g[v];
    }
    g[u]=min((ll)b[u],(ll)a[u]+mx+se),dp[u]=max(dp[u],g[u]);
}
void dfs3(int u,int fa,int ban,int &res){
    int mx=0,se=0,th=0;
    int mxd=0,sed=0;
    for(int v:con[u])if(v!=ban){
        if(g[v]>mx)th=se,se=mx,mx=g[v];
        else if(g[v]>se)th=se,se=g[v];
        else if(g[v]>th)th=g[v];
        if(dp[v]>mxd)sed=mxd,mxd=dp[v];
        else if(dp[v]>sed)sed=dp[v];
    }
    res=min(res,max(mxd,(int)min((ll)b[u],(ll)a[u]+mx+se)));
    for(int v:con[u])if(v!=fa && v!=ban){
        int og=g[u],odp=dp[u];
        g[u]=min((ll)b[u],(ll)a[u]+(g[v]==mx?se+th:g[v]==se?mx+th:mx+se));
        dp[u]=max(dp[v]==mxd?sed:mxd,g[u]);
        dfs3(v,u,ban,res);
        g[u]=og,dp[u]=odp;
    }
}
void dfs1(int u,int fa){
    f[u]=fa;
    dfs2(u,fa,fa);
    res1[u]=1e9,dfs3(u,fa,fa,res1[u]);
    if(fa){
        dfs2(fa,u,u);
        res2[u]=1e9;
        dfs3(fa,u,u,res2[u]);
    }
    else res2[u]=0;
    for(int v:con[u])if(v!=fa)dfs1(v,u);
}
void dfs4(int u,int fa){
    nd[++tot]=u;
    for(int v:con[u])if(v!=fa && !can[v])dfs4(v,u);
}
void dfs5(int u,int fa,int ban){
    mxd[u]=1,hs[u]=0;
    for(int v:con[u])if(v!=fa && v!=ban && !can[v]){
        dfs5(v,u,ban);
        mxd[u]=max(mxd[u],mxd[v]+1);
        if(mxd[v]>mxd[hs[u]])hs[u]=v;
    }
    for(int v:con[u])if(v!=fa && v!=ban && !can[v] && v!=hs[u])
        lens.insert(mxd[v]);
}
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--){
        scanf("%d%d",&n,&q);
        for(int i=1;i<=n;i++)scanf("%d%d",&a[i],&b[i]),con[i].clear();
        for(int i=1,u,v;i<n;i++)scanf("%d%d",&u,&v),con[u].push_back(v),con[v].push_back(u);
        for(int i=1;i<=q;i++)scanf("%d%d",&qs[i].w,&qs[i].r),qs[i].id=i;
        dfs1(1,0);
        for(int i=1;i<=q;i++){
            int l=0,r=1e9;
            while(l<r){
                int mid=l+r>>1;
                for(int j=1;j<=n;j++)can[j]=res1[j]<=mid;
                bool flag=0;
                for(int j=1;j<=n;j++)if(res2[j]<=mid){
                    if(can[j]){flag=1;break;}
                    tot=0,dfs4(j,f[j]);
                    for(int k=1;k<=tot;k++){
                        lens.clear(),dfs5(k,0,f[j]);
                        lens.insert(mxd[k]-1);
                        int num=2*(tot-1),rr=qs[i].r+1;
                        while(rr && !lens.empty())
                            num-=*prev(lens.end()),lens.erase(prev(lens.end())),rr--;
                        if(num<=qs[i].w){flag=1;break;}
                    }
                    if(flag)break;
                }
                if(flag)r=mid;
                else l=mid+1;
            }
            printf("%d%c",l," \n"[i==q]);
        }
    }
}
