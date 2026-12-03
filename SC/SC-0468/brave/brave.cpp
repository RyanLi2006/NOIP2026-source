#include<bits/stdc++.h>
using namespace std;

#define Fre(a) freopen(a".in","r",stdin);freopen(a".out","w",stdout);

typedef long long ll;

const int N=5e5+10;

int n,q;
int a[N],x[N];
ll s[N];
struct Qus{
    ll v,r;
}qus[N];
int Q[N],tmp[N];
int m,tpm;
int cnt[N];
// int ccc[N];
int ansl[N],ansr[N],bsc[N];
struct St{
    int n;
    ll a[N];
    ll f[20][N];
    void work(){
        for(int i=1;i<=n;++i) f[0][i]=a[i];
        for(int i=1;i<19;++i)
            for(int j=1;j+(1<<i)<=n+1;++j)
                f[i][j]=max(f[i-1][j],f[i-1][j+(1<<i>>1)]);
    }
    int qry1(int l,ll lmt){
        for(int i=18;~i;--i)
            if(l+(1<<i)-1<=n&&f[i][l]<=lmt)
                l+=(1<<i);
        return l;
    }
    int qry2(int l,ll lmt){
        for(int i=18;~i;--i)
            if(l-(1<<i)>=0&&f[i][l-(1<<i)+1]<=lmt)
                l-=(1<<i);
        return l;
    }
}A,B;

ll read(){
    ll x=0;
    char f=0;
    char c=getchar();
    while(c<'0'||c>'9') f=(c=='-'),c=getchar();
    while(c>='0'&&c<='9') x=(x<<1)+(x<<3)+(c^48),c=getchar();
    return f?-x:x;
}
void work(int out){
    n=read(),q=read();
    if(out) printf("%d %d\n",n,q);
    for(int i=1;i<=n;++i) a[i]=read(),s[i]=s[i-1]+a[i];
    for(int i=1;i<=n;++i) x[i]=read();
    if(out){
        for(int i=1;i<=n;++i) printf("%d ",a[i]);puts("");
        for(int i=1;i<=n;++i) printf("%d ",x[i]);puts("");
    }
    x[0]=x[1],x[n+1]=x[n];
    A.n=B.n=n;
    for(int i=1;i<=n;++i) A.a[i]=a[i]+s[i],B.a[i]=a[i]-s[i-1];
    A.work(),B.work();
    m=0;
    for(int i=1;i<=q;++i){
        int b,y;ll r;
        b=read(),y=read(),r=read();
        cnt[i]=0;
        if(out) printf("%d %d %lld\n",b,y,r);
        bsc[i]=b;
        int p=lower_bound(x+1,x+n+1,y)-x;
        ansr[i]=p,ansl[i]=p-1;
        r-=x[p]-y;
        if(r>=0) qus[i]={b,r},Q[++m]=i;
    }

    // printf("%d %d\n",q,m);
    int o=1;
    // int S=0,mx=0;
    while(m){
        // S+=m;
        tpm=0;
        if(o){
            for(int i=1;i<=m;++i){
                int id=Q[i];
                auto [b,r]=qus[id];
                int st=ansr[id];
                int tr=B.qry1(st,b-s[st-1]);
                // printf("- %d %d %d %d %lld\n",id,st,tr,x[tr]-x[st],r);
                if(x[tr]-x[st]>r){
                    int L=st,R=tr-1;
                    while(L<R){
                        int mid=(L+R+1)>>1;
                        if(x[mid]-x[st]<=r) L=mid;
                        else R=mid-1;
                    }
                    ansr[id]=L+1;
                }
                else{
                    r-=x[tr]-x[st];
                    if(tr^st){
                        cnt[id]=0;
                    }else{
                        if(++cnt[id]>1) continue;
                    }
                    ansr[id]=tr;
                    r-=x[tr]-x[ansl[id]];
                    // printf("%d %lld\n",ansl[id],r);
                    if(tr<=n&&ansl[id]&&r>=0){
                        qus[id].v=b+s[tr-1]-s[st-1];
                        qus[id].r=r;
                        tmp[++tpm]=id;
                    }
                }
            }
        }
        else{
            for(int i=1;i<=m;++i){
                int id=Q[i];
                auto [b,r]=qus[id];
                int st=ansl[id];
                int tl=A.qry2(st,s[st]+b);
                // printf("- %d %d %d %d %lld\n",id,st,tl,x[st]-x[tl],r);
                if(x[st]-x[tl]>r){
                    int L=tl+1,R=st;
                    while(L<R){
                        int mid=(L+R)>>1;
                        if(x[st]-x[mid]<=r) R=mid;
                        else L=mid+1;
                    }
                    ansl[id]=L-1;
                }
                else{
                    r-=x[st]-x[tl];
                    if(tl^st){
                        cnt[id]=0;
                    }else{
                        if(++cnt[id]>1) continue;
                    }
                    ansl[id]=tl;
                    // printf("ansL:%d %d\n",id,tl);
                    r-=x[ansr[id]]-x[tl];
                    if(tl&&ansr[id]<=n&&r>=0){
                        qus[id].v=b+s[st]-s[tl];
                        qus[id].r=r;
                        tmp[++tpm]=id;
                    }
                }
            }
        }
        o^=1,m=tpm;
        // printf("---- %d\n",m);
        for(int i=1;i<=m;++i) Q[i]=tmp[i];
        // for(int i=1;i<=m;++i) mx=max(mx,++ccc[Q[i]]);
    }
    // printf("-------- a n s::::::");
    for(int i=1;i<=q;++i){
        int l=ansl[i],r=ansr[i];
        // printf("%d %d %d\n",l,r,bsc[i]);
        if(l>=r) printf("%d ",bsc[i]);
        else printf("%lld ",bsc[i]+s[r-1]-s[l]);
    }
    puts("");
    // cerr<<S<<' '<<mx<<endl;
}
int main(){
    Fre("brave");

    int cid=read(),T=read();
    for(int ca=1;ca<=T;++ca){
        work(0);
    }

    return 0;
}