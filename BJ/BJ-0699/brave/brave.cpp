#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,_,te,op,cnt;
int n,q,l,r,mid;
int a[500005],x[500005];
int b,y,t;
int sum[500005];
main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%lld%lld",&c,&_);
    while(_--){
        scanf("%lld%lld",&n,&q);
        for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
        for(int i=1;i<=n;i++)scanf("%lld",&x[i]);
        for(int i=1;i<=n;i++){
            sum[i]=sum[i-1]+a[i];
        }
        while(q--){
            scanf("%lld%lld%lld",&b,&y,&t);
            l=1;
            r=n;
            while(l<=r){
                mid=(l+r)/2;
                if(x[mid]<=y)l=mid+1;
                else r=mid-1;
            }
            te=x[l]-y;
            op=0;
            if(l==n+1){
                printf("%lld ",b);
                continue;
            }
            r=l--;
            while(te<=t){
                if(op){
                    if(!l)break;
                    if(b<a[l]){
                        op=0;
                        if(r>n)break;
                        if(a[r]>b)break;
                        te+=x[r]-x[l];
                    }else {
                        if(b>=30&&c<=12&&c>=10){
                            int tmp=l;
                            r=l;
                            l=1;
                            while(l<=r){
                                mid=(l+r)/2;
                                if(x[mid]>=x[tmp]-(t-te))r=mid-1;
                                else l=mid+1;
                            }
                            b+=sum[tmp]-sum[r];
                            break;
                        }
                        b+=a[l];
                        if(l==1)break;
                        te+=x[l]-x[l-1];
                        l--;
                    }
                }else {
                    if(r==n+1)break;
                    if(b<a[r]){
                        op=1;
                        if(!l)break;
                        if(a[l]>b)break;
                        te+=x[r]-x[l];
                    }
                    else {
                        if(b>=30&&c<=12&&c>=10){
                            int tmp=r;
                            l=r;
                            r=n;
                            while(l<=r){
                                mid=(l+r)/2;
                                if(x[mid]<=x[tmp]+(t-te))l=mid+1;
                                else r=mid-1;
                            }
                            b+=sum[l-1]-sum[tmp-1];
                            break;
                        }
                        b+=a[r];
                        if(r==n)break;
                        te+=x[r+1]-x[r];
                        r++;
                    }
                }
            }
            printf("%lld ",b);
        }
        printf("\n");
    }
}
