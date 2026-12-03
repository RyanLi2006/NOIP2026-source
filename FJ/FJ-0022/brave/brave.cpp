#include<bits/stdc++.h>
#define il inline
#define forto(i,a,b) for(int i(a),_##i(b);i<=_##i;i++)
#define ll long long
using namespace std;
il ll read(){
    ll x=0,f=1;char c=getchar();
    while(c<'0'||'9'<c){
        if(c=='-')f=-1;
        c=getchar();
    }
    while('0'<=c&&c<='9'){
        x=x*10+(c-'0');
        c=getchar();
    }
    return x*f;
}

const int N=500005;
int n,q,a[N],x[N],tmp=0;

ll rqr[N],sum[N];

il void work(){
    n=read(),q=read();
    forto(i,1,n)a[i]=read();
    forto(i,1,n)x[i]=read();

    ll s=0;
    rqr[0]=0;
    forto(i,1,n){
        rqr[i]=a[i]-s;
        s+=a[i],sum[i]=s;
    }
    forto(i,1,n){
        rqr[i]=max(rqr[i],rqr[i-1]);
    }

    int y;ll b,r;
    while(q--){
        b=read(),y=read(),r=read();

        // C
        if(y<x[1]){
            int L=1,R=upper_bound(x+1,x+n+1,y+r)-x-1,mid,ans=-1;
            while(L<=R){
                mid=(L+R)>>1;
                if(b>=rqr[mid])ans=mid,L=mid+1;
                else R=mid-1;
            }
            if(ans!=-1)b+=sum[ans];
            printf("%lld ",b);
            tmp++;
            continue;
        }

        int R=upper_bound(x+1,x+n+1,y)-x,L=R-1;
        bool fg=1;
        int cnt=0;
        while(r>0){
            if(fg){
                if(R>n)break;
                if(r<x[R]-y)break;
                r-=x[R]-y,y=x[R];
                if(b>=a[R]){
                    b+=a[R],R++,cnt=0;
                }else{
                    fg=0,cnt++;
                }
            }else{
                if(L<1)break;
                if(r<y-x[L])break;
                r-=y-x[L],y=x[L];
                if(b>=a[L]){
                    b+=a[L],L--,cnt=0;
                }else{
                    fg=1,cnt++;
                }
            }
            if(cnt>=2)break;
        }
        printf("%lld ",b);
    }
    printf("\n");
}

signed main(){
    freopen("brave.in","r",stdin),freopen("brave.out","w",stdout);
    int c=read(),t=read();
    while(t--)work();
    cerr<<"C: "<<tmp<<'\n';
    return 0;
}