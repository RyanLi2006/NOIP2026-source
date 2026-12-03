#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int n,Q;
struct node{int a,x;}p[N];
struct que{int b,y;int r;int id;}q[N];
unordered_map<int,int> mp;
inline int read(){
    int x=0,f=1;char c=getchar();
    while(c<'0'||c>'9'){
        if(c=='-')f=-f;
        c=getchar();
    }
    while(c>='0'&&c<='9')x=x*10+(c-'0'),c=getchar();
    return x*f;
}
inline void write(int x){
    if(x<0)putchar('-'),x=-x;
    if(x>9)write(x/10);
    putchar(x%10+'0');
    return;
}
namespace subA{
    bool vis[N];int bin[N],tp;
    inline void work(){
        for(int i=1;i<=Q;i++){
            int now=q[i].y,d=1;int tim=q[i].r,tmp=q[i].b;
            while(tim){
                now+=d;tim--;
                if(!mp[now])continue;
                int idx=mp[now];
                if(tmp<p[idx].a)d=-d;
                else if(!vis[idx]){
                    tmp+=p[idx].a;
                    vis[idx]=true;
                    bin[++tp]=idx;
                }
            }
            write(tmp);putchar(' ');
            while(tp)vis[bin[tp--]]=false;
        }
        putchar('\n');
        return;
    }
}
namespace subB{
    int pre[N],nxt[N];bool fail[N];
    int bin[N],tp,t[N],tol;bool vis[N];
    inline int fnd(int x){
        int l=1,r=n,pos=n+1;
        while(l<=r){
            int mid=(l+r)>>1;
            if(p[mid].x>=x)r=mid-1,pos=mid;
            else l=mid+1;
        }
        return pos;
    }
    inline void work(){
        for(int i=1;i<=n;i++)pre[i]=i-1,nxt[i]=i+1;
        for(int i=1;i<=Q;i++){
            int now=q[i].y,tmp=q[i].b,tim=q[i].r,d=1;
            for(int R=1;;R++){
                int idx=0;
                if(R==1)idx=fnd(now);
                else idx=(d?pre[mp[now]]:nxt[mp[now]]);

                // cerr<<now<<' '<<idx<<' '<<tmp<<' '<<tim<<' '<<d<<endl;

                if(idx==n+1||idx==0)break;
                int dis=abs(p[idx].x-now);
                if(tim<dis)break;
                now=p[idx].x,tim-=dis;
                if(tmp<p[idx].a){
                    if(fail[idx])break;
                    else d=-d,fail[idx]=true,bin[++tp]=idx;
                }else if(!vis[idx]){
                    tmp+=p[idx].a;
                    vis[idx]=true;
                    t[++tol]=idx;
                }
                // cerr<<d<<endl;
            }
            write(tmp);putchar(' ');
            while(tp)fail[bin[tp--]]=false;
            while(tol)vis[t[tol--]]=false;
            // cerr<<"---"<<endl;
        }
        putchar('\n');
        return;
    }
}
namespace subC{
    int s[N];
    struct Sparse_table{
        int f[N][20];
        inline void init(){
            for(int i=1;i<=n;i++)f[i][0]=p[i].a-s[i-1];
            for(int j=1;j<=__lg(n);j++)
                for(int i=1;i+(1<<j)-1<=n;i++)
                    f[i][j]=max(f[i][j-1],f[i+(1<<(j-1))][j-1]);
            return;
        }
        inline int ask(int l,int r){
            int k=__lg(r-l+1);
            return max(f[l][k],f[r-(1<<k)+1][k]);
        }
    }tbl;
    inline int fnd(int tim,int st){
        int l=1,r=n,pos=0;
        while(l<=r){
            int mid=(l+r)>>1;
            if(p[mid].x<=st+tim)l=mid+1,pos=mid;
            else r=mid-1;
        }
        return pos;
    }
    inline void solve(int st,int tmp,int tim){
        int l=1,r=n,pos=0;
        while(l<=r){
            int mid=(l+r)>>1;
            if(tmp>=tbl.ask(1,mid))l=mid+1,pos=mid;
            else r=mid-1;
        }
        pos=min(pos,fnd(tim,st));
        write(tmp+s[pos]);putchar(' ');
        return;
    }
    inline void work(){
        for(int i=1;i<=n;i++)s[i]=s[i-1]+p[i].a;
        tbl.init();
        for(int i=1;i<=Q;i++)solve(q[i].y,q[i].b,q[i].r);
        putchar('\n');
        for(int i=1;i<=n;i++)s[i]=0;
        return;
    }
}
inline void solve(){
    n=read(),Q=read();
    for(int i=1;i<=n;i++)p[i].a=read();
    for(int i=1;i<=n;i++)p[i].x=read(),mp[p[i].x]=i;
    for(int i=1;i<=Q;i++){
        int b=read(),y=read();int r=read();
        q[i]={b,y,r,i};
    }
    int mxr=0;
    for(int i=1;i<=Q;i++)mxr=max(mxr,q[i].r);
    // cerr<<"wryA"<<endl;
    if(mxr<=1000LL){subA::work();return;}
    int mxa=0;
    for(int i=1;i<=n;i++)mxa=max(mxa,p[i].a);
    // cerr<<"wryB"<<endl;
    if(mxa<=30){subB::work();return;}
    subC::work();
    return;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int C=read(),T=read();
    while(T--)solve();
    return 0;
}
