#include<bits/stdc++.h>
using namespace std;
const int N=5e5+10;
typedef long long LL;
int c,t,n,q,a[N],x[N];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--){
        scanf("%d%d",&n,&q);
        for(int i=1;i<=n;i++) scanf("%d",&a[i]);
        for(int i=1;i<=n;i++) scanf("%d",&x[i]);
        while(q--){
            LL b,y,r;
            scanf("%lld%lld%lld",&b,&y,&r);
            int l1=0,r1=n;
            while(l1<r1){
                int mid=(l1+r1+1)>>1;
                if(x[mid]<=y) l1=mid;
                else r1=mid-1;
            }
                int i=l1,j=l1+1,flag1=0;
                if(j>n){
                    printf("%lld ",b);
                    continue;
                }
                r-=(x[j]-y);
                while(r>=0 && a[j]<=b&&j<=n){
                     b+=a[j],j++,r-=(x[j]-x[j-1]);
                }
                if(j==n+1){
                    printf("%lld ",b);
                    continue;
                }
                bool flag=true;
                while(r>=0 && flag1!=1){
                    flag1=1;
                    r-=(x[j]-x[i]);
                    while(r>=0 && a[i]<=b&&i>=1){
                        b+=a[i],i--,r-=(x[i+1]-x[i]);
                        flag1=0;
                    }
                    if(i==0){
                        printf("%lld ",b);
                        flag=false;
                        break;
                    }
                    r-=(x[j]-x[i]);
                    while(r>=0 && a[j]<=b&&j<=n){
                        b+=a[j],j++,r-=(x[j]-x[j-1]);
                        flag1=0;
                    }
                    if(j==n+1){
                        printf("%lld ",b);flag=false;
                        continue;
                    }
                }if(flag) printf("%lld ",b);
        }
        printf("\n");
    }
    return 0;
}
