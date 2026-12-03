#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+5;

int n,c,t,q,a[N],x[N],y[N],b[N],r[N],mar[N],mal[N],bb[N],cc[N];

void shuru(){
    scanf("%lld%lld",&n,&q);
    for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
    for(int i=1;i<=n;i++) scanf("%lld",&x[i]);
    for(int i=1;i<=q;i++) scanf("%lld%lld%lld",&b[i],&y[i],&r[i]);
    return ;
}

void work(){
    for(int i=1;i<=n;i++){
        bb[i]=bb[i-1]+a[i];
        mar[i]=mal[i]=a[i];
        mal[i]=max(mal[i-1],a[i]);
    }
    for(int i=n-1;i>=1;i--){
        mar[i]=max(mar[i+1],a[i]);
    }
    for(int i=1;i<=q;i++){
        int xx=lower_bound(x+1,x+n+1,y[i])-x;
        if(xx==n+1){
            printf("%lld ",b[i]);
            continue;
        }
        r[i]-=x[xx]-y[i];
        if(r[i]<0){
            printf("%lld ",b[i]);
            continue;
        }
        int ll=xx-1,rr=xx,ff=1;
        while(1){
            if(ff && mar[xx]<=b[i]){
                int yy=upper_bound(x+1,x+n+1,r[i]+x[xx])-x-1;
                b[i]+=bb[yy]-bb[xx-1];
                break;
            }
            if(!ff && mal[xx]<=b[i]){
                int yy=lower_bound(x+1,x+n+1,-r[i]+x[xx])-x;
                b[i]+=bb[xx]-bb[yy-1];
                break;
            }
            if(ff){
                if(b[i]>=a[xx]){
                    b[i]+=a[xx];
                    rr++;
                    r[i]-=x[xx+1]-x[xx];
                    xx++;
                    if(rr==n+1 || r[i]<0) break;
                }else{
                    ff=0;
                    r[i]-=x[xx]-x[ll];
                    xx=ll;
                    if(ll==0 || r[i]<0) break;
                }
            }else{
                if(b[i]>=a[xx]){
                    b[i]+=a[xx];
                    ll--;
                    r[i]-=x[xx]-x[xx-1];
                    xx--;
                    if(ll==0 || r[i]<0) break;
                }else{
                    ff=1;
                    r[i]-=x[rr]-x[xx];
                    xx=rr;
                    if(rr==n+1 || r[i]<0) break;
                }
            }
            if(b[i]<a[ll] && b[i]<a[rr]) break;
        }
        printf("%lld ",b[i]);
    }
    printf("\n");
    return ;
}

void work_c(){
    for(int i=1;i<=n;i++){
        bb[i]=bb[i-1]+a[i];
        cc[i]=a[i]-bb[i-1];
        if(i>1) mal[i]=max(mal[i-1],cc[i]);
        else mal[i]=cc[i];
    }
    for(int i=1;i<=q;i++){
        int xx=upper_bound(mal+1,mal+n+1,b[i])-mal-1;
        int yy=upper_bound(x+1,x+n+1,y[i]+r[i])-x-1;
        b[i]+=bb[min(xx,yy)];
        printf("%lld ",b[i]);
    }
    printf("\n");
    return ;
}

void work_d(){

    return ;
}

signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--){
        shuru();
        if(c>=15 && c<=17) work_c();
        else work();
    }
    return 0;
}
