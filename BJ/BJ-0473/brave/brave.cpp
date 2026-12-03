#include <bits/stdc++.h>
#define mid (L[w]+R[w])/2
using namespace std;
int c,T,n,q;
long long a[500005],x[500005],sum[500005];
int L[2000005],R[2000005];
long long minn[2000005],maxn[2000005];
void build(int w,int l,int r){
    L[w]=l; R[w]=r;
    if(l==r){
        minn[w]=sum[l-1]-a[l];
        maxn[w]=a[l]+sum[l];
        return;
    }
    build(w*2,l,mid);
    build(w*2+1,mid+1,r);
    minn[w]=min(minn[w*2],minn[w*2+1]);
    maxn[w]=max(maxn[w*2],maxn[w*2+1]);
}
int find1(int w,int l,long long k){
    if(minn[w]>=k) return n+1;
    if(L[w]==R[w]) return L[w];
    if(l<=mid){
        int rt=find1(w*2,l,k);
        if(rt!=n+1) return rt;
    }
    return find1(w*2+1,l,k);
}
int find2(int w,int r,long long k){
    if(maxn[w]<=k) return 0;
    if(L[w]==R[w]) return L[w];
    if(r>mid){
        int rt=find2(w*2+1,r,k);
        if(rt) return rt;
    }
    return find2(w*2,r,k);
}
int main(){freopen("brave.out","w",stdout);freopen("brave.in","r",stdin);
    scanf("%d%d",&c,&T);
    while(T--){
        scanf("%d%d",&n,&q);
        for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
        for(int i=1;i<=n;i++) scanf("%lld",&x[i]);
        x[0]=x[1]; x[n+1]=x[n];
        for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
        build(1,1,n);
        while(q--){
            long long b,r,y;
            scanf("%lld%lld%lld",&b,&y,&r);
            int R=lower_bound(x+1,x+n+1,y)-x;
            int L=R-1;
            int w=R;
            if(x[R]-y>r) printf("%lld ",b);
            else{
                r-=x[R]-y;
                while(w!=0&&w!=n+1&&(!L||R==n+1||a[L]<=b||a[R]<=b)){
                    if(w==R){
                        int nxt=find1(1,R,sum[R-1]-b);
                        int nxt2=upper_bound(x,x+n+2,x[R]+r)-x-1;
                        if(nxt2<nxt){
                            b+=sum[nxt2]-sum[R-1];
                            break;
                        }
                        b+=sum[nxt-1]-sum[R-1];
                        r-=x[nxt]-x[R];
                        R=nxt;
                        if(nxt==n+1||r<x[nxt]-x[L]) break;
                        else r-=x[nxt]-x[L],w=L;
                    }else{
                        int nxt=find2(1,L,b+sum[L]);
                        int nxt2=lower_bound(x,x+n+2,x[L]-r)-x;
                        if(nxt2>nxt){
                            b+=sum[L]-sum[nxt2-1];
                            break;
                        }
                        b+=sum[L]-sum[nxt];
                        r-=x[L]-x[nxt];
                        L=nxt;
                        if(!nxt||r<x[R]-x[nxt]) break;
                        else r-=x[R]-x[nxt],w=R;
                    }
                }
                printf("%lld ",b);
            }
        }
        printf("\n");
    }
    return 0;
}
