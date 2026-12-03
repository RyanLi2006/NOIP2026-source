#include<iostream>
#include<cstring>
#include<algorithm>
using namespace std;
using ll=long long;
const int N=6e5+9;
const int LG=25;
int n,q,lg[N],lgn;
inline ll read(){
    ll x=0;
    int ch=getchar(),f=1;
    while(ch<'0'||'9'<ch){
        if(ch=='-')f=-1;
        ch=getchar();
    }
    while('0'<=ch&&ch<='9'){
        x=x*10+ch-'0';
        ch=getchar();
    }
    return x*f;
}
int zst,fst;
ll zhans(ll x,ll y,ll z);
namespace fan{
    ll a[N],suma[N],x[N],aa[N];
    ll stb[N<<1][LG];//aa;
    void init(){
        for(int i=0;i<=n;i++)for(int kk=0;kk<=lgn;kk++)stb[i][0]=-1e15;
        // memset(stb,-0x3f,sizeof stb);
        for(int i=1;i<=n;i++)stb[i][0]=aa[i];
        for(int kk=1;kk<=lgn;kk++)
            for(int i=1;i<=n-(1<<(kk-1));i++)
                stb[i][kk]=max(stb[i][kk-1],stb[i+(1<<(kk-1))][kk-1]);
    }
    ll que(int l,int r){
        int len=r-l+1;
        int z=lg[len];
        return max(stb[l][z],stb[r-(1<<z)+1][z]);
    }
    ll ans(ll b,ll p,ll tim){
        // cout<<b<<' '<<p<<' '<<tim<<'\n';
        int l=lower_bound(x+1,x+1+n,p)-x;
        l=max(l,fst);
        int r=upper_bound(x+1,x+1+n,p+tim)-x-1;
        if(r<l){
            return b;
        }
        ll bb=b-suma[l-1];
        int eans=l;// 第一个能击杀勇士的魔兽 
        if(que(l,r)<=bb){// all kill
            // cout<<suma[r]-suma[l-1]+b<<' ';
            // continue;
            return suma[r]-suma[l-1]+b;
        } 
        int el=l,er=r;
        while(el<=er){
            int mid=(el+er)>>1;
            if(que(l,mid)<=bb){
                el=mid+1;
            }else{
                eans=mid;
                er=mid-1;
            }
        }
        b=suma[eans-1]-suma[l-1]+b;
        tim-=2*(x[eans]-p);
        fst=eans;
        return zhans(b,-p,tim);
    }
}
namespace zh{
    ll a[N],suma[N],x[N],aa[N];
    ll stb[N<<1][LG];//aa;
    void init(){
        for(int i=0;i<=n;i++)for(int kk=0;kk<=lgn;kk++)stb[i][0]=-1e15;
        // memset(stb,-0x3f,sizeof stb);
        for(int i=1;i<=n;i++)stb[i][0]=aa[i];
        for(int kk=1;kk<=lgn;kk++)
            for(int i=1;i<=n-(1<<(kk-1));i++)
                stb[i][kk]=max(stb[i][kk-1],stb[i+(1<<(kk-1))][kk-1]);
    }
    ll que(int l,int r){
        int len=r-l+1;
        int z=lg[len];
        return max(stb[l][z],stb[r-(1<<z)+1][z]);
    }
    ll ans(ll b,ll p,ll tim){
        // cout<<b<<' '<<p<<' '<<tim<<'\n';
        int l=lower_bound(x+1,x+1+n,p)-x;
        l=max(l,zst);
        int r=upper_bound(x+1,x+1+n,p+tim)-x-1;
        if(r<l){
            return b;
        }
        ll bb=b-suma[l-1];
        int eans=l;// 第一个能击杀勇士的魔兽 
        if(que(l,r)<=bb){// all kill
            // cout<<suma[r]-suma[l-1]+b<<' ';
            // continue;
            return suma[r]-suma[l-1]+b;
        } 
        int el=l,er=r;
        while(el<=er){
            int mid=(el+er)>>1;
            if(que(l,mid)<=bb){
                el=mid+1;
            }else{
                eans=mid;
                er=mid-1;
            }
        }
        b=suma[eans-1]-suma[l-1]+b;
        tim-=2*(x[eans]-p);
        zst=eans;
        return fan::ans(b,-p,tim);
    }
}
using namespace zh;
ll zhans(ll x,ll y,ll z){
    return ans(x,y,z);
}
int doing(){
    // cin>>n>>q;
    n=read(),q=read();
    lg[1]=0;
    for(int i=2;i<=n;i++)lg[i]=lg[i>>1]+1;
    lgn=lg[n];
    for(int i=1;i<=n;i++){
        // scanf("%lld",&a[i]);
        fan::a[n-i+1]=a[i]=read();
        suma[i]=suma[i-1]+a[i];
        aa[i]=a[i]-suma[i-1];
    }
    for(int i=1;i<=n;i++){
        fan::suma[i]=fan::suma[i-1]+fan::a[i];
        fan::aa[i]=fan::a[i]-fan::suma[i-1];
    }
    for(int i=1;i<=n;i++)
        x[i]=read(),fan::x[n-i+1]=-x[i];
    init(),fan::init();
    // exit(1);
    for(int i=1;i<=q;i++){
        ll b=read(),p=read(),tim=read();
        // // cin>>b>>p>>tim;
        // scanf("%lld%lld%lld",&b,&p,&tim);
        // cout<<ans(b,p,tim)<<' ';
        zst=fst=0;
        printf("%lld ",ans(b,p,tim));
    }
    puts("");
    return 0;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c=read(),t=read();
    while(t--)
        doing();
    return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000



72

0 1
6 1
10 1 1 2 6 8 
3 5 7 8 11 14 
2 9 20

0 1
6 1
4 1 7 8 9 2 
2 4 6 9 10 12 
3 17 2


0 10
6 6
6 9 7 6 1 10 
3 4 6 8 10 12 
3 19 6
10 2 11
7 17 19
7 7 17
10 14 18
5 18 14


0 1
6 1
4 1 7 8 9 2 
2 4 6 9 10 12 
2 5 20
*/
