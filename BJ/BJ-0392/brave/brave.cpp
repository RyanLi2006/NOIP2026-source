#include<bits/stdc++.h>
using namespace std;
int c,t;
long long n,q,a[514114],x[514114],b,y,r;
int ls,rs;
int check(int l,int r1){
    int mid;
    while(l<r1){
        mid=(l+r1)>>1;
        if(x[mid]>y) r1=mid;
        if(x[mid]<y) l=mid+1;
    }
    return l;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--){
        scanf("%lld%lld",&n,&q);
        for(int i=1;i<=n;i++){
            scanf("%lld",&a[i]);
        }
        for(int i=1;i<=n;i++){
            scanf("%lld",&x[i]);
        }
        while(q--){
            scanf("%lld%lld%lld",&b,&y,&r);int s=1;
            int no=check(1,n);rs=no,ls=no-1;
            if(y>x[n]){
                printf("%lld ",b);
                continue;
            }
            while(r>0){
                if(s==1&&r>=(x[no]-y)){
                    r-=(x[no]-y);
                    y=x[no];
                    if(b>=a[no]){b+=a[no];no++;rs=no;}
                    else s=-1,no=ls;
                }
                else if(s==-1&&r>=(y-x[no])){
                    r-=(y-x[no]);
                    y=x[no];
                    if(b>=a[no]){b+=a[no];no--;ls=no;}
                    else s=1,no=rs;
                }
                else{
                    printf("%lld ",b);
                    break;
                }
                if(no<=0||no>n||(b<a[ls]&&b<a[rs])||r<=0||(s==1&&y>=x[n])||(s==-1&&y<=x[1])){
                    printf("%lld ",b);
                    break;
                }

            }

        }printf("\n");
    }
    return 0;
}

