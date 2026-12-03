#include<bits/stdc++.h>
#define ll long long
#define mk make_pair
#define pr pair<int,int>
using namespace std;
template<typename T> void in(T &x){
    char c=getchar();int f=1;
    while((!isdigit(c)) && c!='-') c=getchar();
    if(c=='-') c=getchar(),f=-1;
    for(x=0;isdigit(c);c=getchar()) x=x*10+c-'0';
    x*=f;
}
const int N=1e6+5;
int cid,T,n,q,ans[N];
int a[N],b[N];
priority_queue<pr> Q[N];
struct edges{int to,next;}edge[2*N];int head[N],kk;
void insert(int a,int b){
    edge[++kk]=(edges){b,head[a]},head[a]=kk;
}
bool vis[N];
void dfs0(int u,int ff){
    vis[u]^=1;
    for(int i=head[u];i>1;i=edge[i].next){
        int v=edge[i].to;if(v==ff) continue;
        dfs0(v,u);
    }
}
int val[N];
multiset<int> s;
int cnt;
void dfs(int u,int ff){
    cnt++;
    int mx=0,cmx=0;
    for(int i=head[u];i>1;i=edge[i].next){
        int v=edge[i].to;if(v==ff||!vis[v]) continue;
        dfs(v,u);
        if(val[v]>mx) cmx=mx,mx=val[v];
        else cmx=max(cmx,val[v]);
    }
    val[u]=min(0ll+b[u],0ll+a[u]+mx+cmx);
    s.insert(val[u]);
}
int now;
void dfs2(int u,int ff){
    int mx=0,cmx=0,ccmx=0,md=0,cmd=0;
    for(int i=head[u];i>1;i=edge[i].next){
        int v=edge[i].to;if(!vis[v]) continue;
        if(val[v]>mx) ccmx=cmx,cmx=mx,cmd=md,mx=val[v],md=v;
        else if(val[v]>cmx) ccmx=cmx,cmx=val[v],cmd=v;
        else ccmx=max(ccmx,val[v]);
    }
    int tmp=val[u];
    s.erase(s.find(tmp));
    val[u]=min(0ll+b[u],0ll+a[u]+mx+cmx);
    s.insert(val[u]);
    now=min(now,*s.rbegin());
    for(int i=head[u];i>1;i=edge[i].next){
        int v=edge[i].to;if(!vis[v]||v==ff) continue;
        int del=mx+cmx;
        if(v==md) del=cmx+ccmx;
        else if(v==cmd) del=mx+ccmx;
        int tmp=val[u];
        s.erase(s.find(tmp));
        val[u]=min(0ll+b[u],0ll+a[u]+del);
        s.insert(val[u]);
        dfs2(v,u);
        s.erase(s.find(val[u]));
        val[u]=tmp;
        s.insert(val[u]);
    }
    s.erase(s.find(val[u]));
    val[u]=tmp;
    s.insert(val[u]);
}
int dis[N];
void dfs3(int u,int ff){
    dis[u]=dis[ff]+1;
    for(int i=head[u];i>1;i=edge[i].next){
        int v=edge[i].to;if(v==ff||!vis[v]) continue;
        dfs3(v,u);
    }
}
priority_queue<int> qq;
int dfs4(int u,int ff){
    int md=0;
    for(int i=head[u];i>1;i=edge[i].next){
        int v=edge[i].to;if(v==ff||!vis[v]) continue;
        int res=dfs4(v,u);
        if(res>md) qq.push(md),md=res;
        else qq.push(res);
    }
    return md+1;
}
int sf[N],pe[N];
namespace sub1{
    int tr[4*N],tag[4*N];
    int mx[4*N];
    void up(int p){tr[p]=min(tr[p<<1],tr[p<<1|1]),mx[p]=max(mx[p<<1],mx[p<<1|1]);}
    void add(int p,int s){tr[p]-=s,mx[p]+=s,tag[p]+=s;}
    void down(int p){
        if(tag[p]) add(p<<1,tag[p]),add(p<<1|1,tag[p]),tag[p]=0;
    }
    void build(int l,int r,int p){
        tag[p]=0;
        if(l==r){tr[p]=mx[p]=0;return;}
        int mid=(l+r)>>1;
        build(l,mid,p<<1),build(mid+1,r,p<<1|1);
        up(p);
    }
    void upd(int l,int r,int p,int x,int y,int s){
        if(x>y) return;
        if(x<=l&&r<=y){add(p,s);return;}
        down(p);
        int mid=(l+r)>>1;
        if(x<=mid) upd(l,mid,p<<1,x,y,s);
        if(y>mid) upd(mid+1,r,p<<1|1,x,y,s);
        up(p);
    }
    void u(int l,int r,int p,int x,int s,int w){
        if(l==r){tr[p]=w,mx[p]=s;return;}
        down(p);
        int mid=(l+r)>>1;
        x<=mid?u(l,mid,p<<1,x,s,w):u(mid+1,r,p<<1|1,x,s,w);
        up(p);
    }
    int res;
    int gt(int l,int r,int p,int x){
        if(l==r) return tr[p];
        down(p);
        int mid=(l+r)>>1;
        return x<=mid?gt(l,mid,p<<1,x):gt(mid+1,r,p<<1|1,x);
    }
    void que(int l,int r,int p,int x,ll s){
        if(tr[p]>=s||r<x) return;
        if(l==r){res=l;return;}
        down(p);
        int mid=(l+r)>>1;
        que(l,mid,p<<1,x,s);
        if(res>n) que(mid+1,r,p<<1|1,x,s);
    }
    int query(int w,int b){
        res=n+1;que(1,n,1,w,b);return res;
    }
    void wk(int *sf){
        build(1,n,1);
        for(int i=n;i>=1;--i){
            int now=min(b[i],a[i]+(i==n?0:b[i+1]-gt(1,n,1,i+1)));
            u(1,n,1,i,now,b[i]-now);
            int w=i+1;now=a[i];
            while(w<=n){
                int x=query(w,now);
                upd(1,n,1,w,x-1,now);
                int rr=gt(1,n,1,x);
                if(x>n||rr==0) break;
                w=x,now=rr;
            }
            sf[i]=mx[1];
        }
    }
}
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    in(cid),in(T);
    while(T--){
        in(n),in(q);
        for(int i=1;i<=n;++i) head[i]=0;kk=1;
        for(int i=1;i<=n;++i) in(a[i]),in(b[i]),a[i]=min(a[i],b[i]);
        for(int i=1,x,y;i<n;++i){
            in(x),in(y);
            insert(x,y),insert(y,x);
        }
        for(int i=1,A,B;i<=q;++i){
            in(A),in(B);
            Q[min((cid>=15&&cid<=16?0:n),B)].push(mk(A,i));
        }
        if(cid>=15&&cid<=16){
            sub1::wk(sf);
            reverse(a+1,a+1+n),reverse(b+1,b+1+n);
            sub1::wk(pe);
            reverse(pe+1,pe+1+n);
            vector<pr> V{mk(0,0)};
            for(int i=1;i<=n;++i) V.push_back(mk(min(pe[i],sf[i]),i));
            sort(V.begin(),V.end());
            int sz=n;
            for(int i=1;i<=n;++i) vis[i]=1;
            for(pr now:V){
                sz-=vis[now.second];
                vis[now.second]=0;
                for(int i=0;i<=0;++i)
                    while(!Q[i].empty()&&Q[i].top().first>=sz-1) ans[Q[i].top().second]=now.first,Q[i].pop();
            }
            for(int i=1;i<=q;++i) printf("%d ",ans[i]);
            printf("\n");
            continue;
        }
        vector<pr> V{mk(0,0)};
        for(int i=2;i<=kk;++i){
            s.clear();now=2e9+7;
            dfs0(edge[i].to,edge[i^1].to);
            dfs(edge[i].to,0);
            dfs2(edge[i].to,0);
            dfs0(edge[i].to,edge[i^1].to);
            // printf("%d %d %d\n",edge[i].to,edge[i^1].to,now);
            V.push_back(mk(now,edge[i].to));
        }
        sort(V.begin(),V.end());
        for(int i=1;i<=n;++i) vis[i]=1;
        for(pr now:V){
            vis[now.second]=0;
            int id=0,sum=0,sz=0;
            for(int i=1;i<=n;++i) if(vis[i]) id=i,sz++;
            dfs3(id,0);
            for(int i=1;i<=n;++i) if(vis[i]&&dis[i]>dis[id]) id=i;
            sum=dfs4(id,0)-1;
            // printf("sz: %d %d\n",sz,now.second);
            // while(!ts.empty()) printf("%d ",ts.top()),ts.pop();printf("\n");
            for(int i=0;i<=n;++i){
                while(!Q[i].empty()&&Q[i].top().first>=2*(sz-1)-sum) ans[Q[i].top().second]=now.first,Q[i].pop();
                if(!qq.empty()) sum+=qq.top(),qq.pop();
            }
        }
        for(int i=1;i<=q;++i) printf("%d ",ans[i]);
        printf("\n");
    }
    return 0;
} 