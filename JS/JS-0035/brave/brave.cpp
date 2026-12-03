#include<iostream>
#include<algorithm>
#define ll long long
using namespace std;
const ll N=2000006,M=2e18;

ll C,T;
ll n,q,a[N],x[N],b[N],y[N],r[N];
ll sum[N],ma;
ll atk[N];

void solve1(ll b,ll y,ll t){
    ll l,r;
    bool ok=false;
    l=upper_bound(x,x+n+1,y)-x;r=l-1;
    ll L=l,R=r;
    //printf(":%lld %lld ",l,r);
    while(l>0&&r<=n){
        L=l;R=r;
        while(r<=n){
            if(b>=ma){
                if(y+t>x[n]){
                    b+=sum[n]-sum[r];
                }else{
                    ll yy=upper_bound(x,x+n+1,y+t)-x-1;
                    b+=max(sum[yy]-sum[r],0ll);
                }
                ok=true;
                break;
            }
            if(r==n){
                ok=true;
                break;
            }
            if(x[r+1]-y>t){
                ok=true;
                break;
            }else{
                t-=(x[r+1]-y);
                y=x[r+1];
            }
            if(a[r+1]<=b){
                r++;
                b+=a[r];
            }else break;
        }
        if(r==n+1) break;
        if(ok) break;
        while(l){
            if(b>=ma){
                if(y-t<x[1]){
                    b+=sum[l-1];
                }else{
                    ll yy=lower_bound(x,x+n+1,y-t)-x;
                    b+=max(sum[l-1]-sum[yy-1],0ll);
                }
                ok=true;
                break;
            }
            if(l==1){
                ok=true;
                break;
            }
            if(y-x[l-1]>t){
                ok=true;
                break;
            }else{
                t-=(y-x[l-1]);
                y=x[l-1];
            }
            if(a[l-1]<=b){
                l--;
                b+=a[l];
            }else break;
        }
        if(!l) break;
        if(ok) break;
        if(L==l&&R==r) break;
    }
    //printf("%lld %lld %lld %lld ",l,r,t,b);
    printf("%lld ",b);
    return;
}

void solve2(ll b,ll y,ll t){
    if(y+t<x[1]||b<a[1]){
        printf("%lld ",b);
        return;
    }
    ll yy,an;
    if(y+t>x[n]) yy=n;
    else yy=upper_bound(x+1,x+n+1,y+t)-x-1;
    if(b>atk[n]) an=n;
    else an=upper_bound(atk+1,atk+n+1,b)-atk-1;
    an=min(an,yy);
    printf("%lld ",b+sum[an]);
    return;
}

void solve(){
    ma=sum[0]=0;
    scanf("%lld %lld",&n,&q);
    for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
    for(int i=1;i<=n;i++) scanf("%lld",&x[i]);
    for(int i=1;i<=n;i++){
        sum[i]=sum[i-1]+a[i];
        ma=max(ma,a[i]);
    }
    x[0]=-M;x[n+1]=M;
    if(true){
        ll k=0;
        for(int i=1;i<=n;i++){
            if(k+sum[i-1]<a[i]){
                k=a[i]-sum[i-1];
            }atk[i]=k;
        }
    }
    for(int i=1;i<=q;i++){
        scanf("%lld %lld %lld",&b[i],&y[i],&r[i]);
        if(y[i]>x[n]){
            printf("%lld ",b[i]);
            continue;
        }
        if(n<=2000||(ma<=30)){
            solve1(b[i],y[i],r[i]);
            continue;
        }
        if(y[i]<x[1]){
            solve2(b[i],y[i],r[i]);
            continue;
        }
    }
    printf("\n");
    return;
}

int main(){
    freopen("brave5.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%lld %lld",&C,&T);
    while(T--) solve();
    return 0;
}
