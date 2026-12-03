#include<bits/stdc++.h>
using namespace std;
const long long maxn=6e5+5,maxx=1e15+15;
long long c,t,n,q,a[maxn],x[maxn],b,y,r,w[maxn],p;
bool d;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--){
        scanf("%lld%lld",&n,&q);
        a[0]=maxx;a[n+1]=maxx;
        for(int i=1;i<=n;i++){
            scanf("%lld",&a[i]);
        }
        x[0]=-maxx;x[n+1]=maxx;
        for(int i=1;i<=n;i++){
            scanf("%lld",&x[i]);
            w[i]=x[i+1]-x[i];
        }
        w[0]=maxx;w[n]=maxx;
        while(q--){
            d=0;1
            scanf("%lld%lld%lld",&b,&y,&r);
            int l=0,r=n+1,mid=(l+r)/2;
            while(x[mid]>y||x[mid+1]<y){
                if(x[mid+1]<y){
                    l=mid;
                }
                else{
                    r=mid;
                }
                mid=(l+r)/2;
            }
            if(mid==n){
                printf("%lld ",b);
                continue;
            }
            r-=x[mid+1]-y;
            y=x[mid+1];
            p=mid+1;
            while(r>=0){
                if(a[p]<=b){
                    b+=a[p];
                    if(d)
                    {
                        p--;
                        if(p==0){
                            break;
                        }
                        r-=y-x[p];
                    }
                    else{
                        p++;
                        if(p==n+1){
                            break;
                        }
                        r-=x[p]-y;
                    }
                }
                else{
                    if(d){
                        break;
                    }
                    d=!d;
                    p=mid;
                    r-=y-x[p];
                }
            }
            printf("%lld ",b);
        }
        printf("\n");
    }
    return 0;
}