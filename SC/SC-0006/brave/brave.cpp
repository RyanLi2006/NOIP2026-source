#include<cstdio>
#include<algorithm>
#define N 500005
#define lc (o<<1)
#define rc (lc+1)
#define mid (l+r>>1)
int n,q,a[N],x[N];
long long s[N];
namespace sgt1{
    long long t[N<<2];
    void build(int l=1,int r=n,int o=1){
        if(l<r)build(l,mid,lc),build(mid+1,r,rc),t[o]=std::min(t[lc],t[rc]);
        else t[o]=s[l-1]-a[l];
    }
    long long qu(int ll,int rr,long long k,int l=1,int r=n,int o=1){
        if(t[o]>=k||ll>r||l>rr)return n+1;
        if(l==r)return l;
        if(ll<=l&&rr>=r){
            if(t[lc]<k)return qu(ll,rr,k,l,mid,lc);
            else return qu(ll,rr,k,mid+1,r,rc);
        }
        return std::min(qu(ll,rr,k,l,mid,lc),qu(ll,rr,k,mid+1,r,rc));
    }
}
namespace sgt2{
    long long t[N<<2];
    void build(int l=1,int r=n,int o=1){
        if(l<r)build(l,mid,lc),build(mid+1,r,rc),t[o]=std::min(t[lc],t[rc]);
        else t[o]=-s[l]-a[l];
    }
    long long qu(int ll,int rr,long long k,int l=1,int r=n,int o=1){
        if(t[o]>=k||ll>r||l>rr)return 0;
        if(l==r)return l;
        if(ll<=l&&rr>=r){
            if(t[rc]<k)return qu(ll,rr,k,mid+1,r,rc);
            else return qu(ll,rr,k,l,mid,lc);
        }
        return std::max(qu(ll,rr,k,l,mid,lc),qu(ll,rr,k,mid+1,r,rc));
    }
}
long long solver(int l,int r,long long b,int y,long long t);
long long solvel(int l,int r,long long b,int y,long long t);
int cnt=0;
long long solver(int l,int r,long long b,int y,long long t){
    cnt++;
    if(t<0||r==n||(a[r+1]>b&&a[l-1]>b))return b;
    int rr=sgt1::qu(r+1,n,s[r]-b);
    if(x[rr]-y<=t){//printf("(%d)",rr);
        // printf("[%d %d %lld %lld %lld %lld]",r,rr,s[r]-b,s[rr-1]-a[rr],b,a[rr]);
        b+=s[rr-1]-s[r],t-=(x[rr]-y),y=x[rr];
        if(rr!=n+1)return solvel(l,rr-1,b,y,t);
        return b;
    }
    else{
        int L=r+1,R=rr-1,mm,pos=L-1;
        while(L<=R){
            mm=L+R>>1;
            if(x[mm]-y<=t)pos=mm,L=mm+1;
            else R=mm-1;
        }
        return b+s[pos]-s[r];
    }
    return b;
}
long long solvel(int l,int r,long long b,int y,long long t){
    cnt++;
    // printf("%d %d %lld %d %lld\n",l,r,b,y,t);
    if(t<0||l==1||(a[r+1]>b&&a[l-1]>b))return b;
    int ll=sgt2::qu(1,l-1,-b-s[l-1]);
    if(y-x[ll]<=t){//printf("[%d]",ll);
        b+=s[l-1]-s[ll],t-=(y-x[ll]),y=x[ll];
        if(ll)return solver(ll+1,r,b,y,t);
        return b;
    }
    else{//
        int L=ll+1,R=l-1,mm,pos=R+1;
        while(L<=R){
            mm=L+R>>1;
            if(y-x[mm]<=t)pos=mm,R=mm-1;
            else L=mm+1;
        }
        // printf("{%d}",b+s[ll-1]-s[pos-1]);
        return b+s[l-1]-s[pos-1];
    }
    return b;
}
void Main(){
    scanf("%d%d",&n,&q),x[0]=-1.1e9,x[n+1]=1.1e9;
    for(int i=1;i<=n;i++)scanf("%d",&a[i]),s[i]=s[i-1]+a[i];
    for(int i=1;i<=n;i++)scanf("%d",&x[i]);
    sgt1::build(),sgt2::build();
    while(q--){
        int b,y;
        long long r;
        cnt=0;
        scanf("%d%d%lld",&b,&y,&r);
        int ll=1,rr=n,mm,pos=n+1;
        while(ll<=rr){
            mm=ll+rr>>1;
            if(x[mm]>y)rr=mm-1,pos=mm;
            else ll=mm+1;
        }
        // printf("(%d)",pos);
        printf("%lld ",solver(pos,pos-1,b,y,r));
        // if(cnt>=1)return;
    }
    puts("");
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    scanf("%d%d",&c,&t);
    while(t--)Main();
}