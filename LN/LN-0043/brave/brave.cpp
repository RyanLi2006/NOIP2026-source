#include<bits/stdc++.h>
using namespace std;
int c,t,n,q;long long a[500005],b,x[500005],y,r,ll,rr,mid,d;bool f;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%d %d",&n,&t);
    while(t--){
        scanf("%d %d",&n,&q);
        for(int i=1;i<=n;i++){
            scanf("%lld",&a[i]);
        }
        for(int i=1;i<=n;i++){
            scanf("%lld",&x[i]);
        }
        x[0]=-99999999999999;
        while(q--){
            scanf("%lld %lld %lld",&b,&y,&r);
            ll=0;rr=n+1;
            while(ll<rr-1){
                mid=(ll+rr)>>1;
                if(x[mid]>y){
                    rr=mid;
                }
                else if(x[mid]<y){
                    ll=mid;
                }
                else{
                    ll=mid;rr=mid;
                }
            }
            r+=y-x[ll];
            if(y==x[ll]){
                ll--;
            }
            y=ll;d=1;
            while(r>0){
                f=0;
                while(d==1){
                    if(y==n){
                        break;
                    }
                    if(r>=x[y+d]-x[y]){
                        y+=d;
                        if(a[y]<=b){
                            b+=a[y];
                            if(a[y]>0){
                                f=1;
                            }
                            a[y]=0;
                        }
                        else{
                            d=-1;break;
                        }
                    }
                    r-=x[y]-x[y-d];
                    if(y==n){
                        break;
                    }
                    if(r<=0){
                        break;
                    }
                }
                while(d==-1){
                    if(y==1){
                        break;
                    }
                    if(r>=x[y]-x[y+d]){
                        y+=d;
                        if(a[y]<=b){
                            b+=a[y];
                            if(a[y]>0){
                                f=1;
                            }
                            a[y]=0;
                        }
                        else{
                            d=1;break;
                        }
                    }
                    r-=x[y-d]-x[y];
                    if(y==1){
                        break;
                    }
                    if(r<=0){
                        break;
                    }
                }
                if((y==n&&d==1)||(y==1&&d==-1)){
                    break;
                }
                if(f==0){
                    break;
                }
            }
            printf("%lld ",b);
        }
        printf("\n");
    }

    return 0;
}
