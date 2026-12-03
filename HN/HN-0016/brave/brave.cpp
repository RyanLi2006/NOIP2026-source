#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ll long long
#define ull unsigned ll
#define pii pair<int,int>
#define popc __builtin_popcount
#define All(v) v.begin(),v.end()
#define fi first
#define se second
const int N=5e5+5;
int n,q,w[N],sw[N],pos[N],dis[N];
int k;
struct info{
    int l,r,op,lft,w;
};
inline int read(){
    int x(0),t(0);
    char ch=getchar();
    while(ch<'0'||ch>'9') t|=ch=='-',ch=getchar();
    while('0'<=ch&&ch<='9') x=x*10+(ch^48),ch=getchar();
    return t?-x:x;
}
inline int D(int l,int r){return dis[r]-dis[l];}
inline int SW(int l,int r){return l>r?0:sw[r]-sw[l-1];}
struct{
    int p,lim;// 2^p ~ 2^{p+1}-1
    int lst[N],nxt[N];
    inline void init(){
        lim=1<<p;
        lst[0]=0,nxt[n+1]=n+1;
        for(int i=1;i<=n;i++) lst[i]=w[i]>=lim?i:lst[i-1];
        for(int i=n;i>=1;i--) nxt[i]=w[i]>=lim?i:nxt[i+1];
    }
    inline void work(info &t){
        if(t.w<w[t.l]&&t.w<w[t.r]) return t.lft=-1,void();
        // cout<<"!"<<p<<' '<<t.w<<" "<<t.lft<<" "<<t.l<<" "<<t.r<<" "<<t.op<<endl;
        if(t.op==1){
            int p=nxt[t.r];
            int dis=D(t.r,p);
            if(dis>t.lft){
                int l=t.r,r=p;
                while(l<r){
                    int mid=l+r+1>>1;
                    if(D(t.r,mid)<=t.lft) l=mid;
                    else r=mid-1;
                }
                t.lft=-1;
                t.w+=SW(t.r,r);
            }
            else{
                t.w+=SW(t.r,p-1);
                t.r=p;
                t.lft-=dis;
                if(w[p]>t.w) t.lft-=D(t.l,t.r),t.op=0;
                else t.w+=w[p],t.r++,t.lft-=D(t.r-1,t.r);
            }
        }
        else{
            int p=lst[t.l];
            int dis=D(p,t.l);
            if(dis>t.lft){
                int l=p,r=t.l;
                while(l<r){
                    int mid=l+r>>1;
                    if(D(mid,t.l)<=t.lft) r=mid;
                    else l=mid+1;
                }
                t.lft=-1;
                t.w+=SW(r,t.l);
            }
            else{
                t.w+=SW(p+1,t.l);
                t.l=p;
                t.lft-=dis;
                if(w[p]>t.w) t.lft-=D(t.l,t.r),t.op=1;
                else t.w+=w[p],t.l--,t.lft-=D(t.l,t.l+1);
            }
        }
    }
}I[33];
inline void work(){
    n=read(),q=read();
    int maxn=0;
    for(int i=1;i<=n;i++) w[i]=read(),sw[i]=sw[i-1]+w[i],maxn=max(maxn,w[i]);
    k=1;
    while((1<<k)<=maxn) k++;
    k++;
    for(int v=0;v<k;v++) I[v].p=v,I[v].init();
    w[0]=w[n+1]=0;
    for(int i=1;i<=n;i++) pos[i]=read();
    pos[0]=-1e18,pos[n+1]=1e18;
    for(int i=1;i<=n+1;i++) dis[i]=dis[i-1]+pos[i]-pos[i-1];
    while(q--){
        info t;
        t.w=read();
        int p=read();
        int x=lower_bound(pos+1,pos+1+n,p)-pos;
        t.l=x-1,t.r=x,t.op=1;
        t.lft=read();
        t.lft-=pos[x]-p;
        while(t.lft>=0) I[min(__lg(t.w),k-1)].work(t);
        printf("%lld ",t.w);
    }
    puts("");
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int _,T;
    _=read(),T=read();
    while(T--) work();
    return 0;
}
/*
0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
4 5 1000000000000000
*/
// big#Surprise@26