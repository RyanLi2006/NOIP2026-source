#include<bits/stdc++.h>
using namespace std;
long long n,q,c,t,a[500005],x[500005],b,y,R;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--){
        scanf("%lld%lld",&n,&q);
        for(long long i=1;i<=n;++i)
            scanf("%lld",&a[i]);
        for(long long i=1;i<=n;++i)
            scanf("%lld",&x[i]);
        while(q--){
            scanf("%lld%lld%lld",&b,&y,&R);
            if(y>x[n]){
                    printf("%lld ",b);
            }
            else{
                long long l=1,r=n,mid;
                while(l<r){
                    mid=(l+r)>>1;
                    if(x[mid]>=y)
                        r=mid;
                    else
                        l=mid+1;
                }
                --l;
                bool o=0;
                while(true){
                    if(o==0&&r>n)
                        break;
                    if(o==1&&l<1)
                        break;
                    if(o==0&&y>=x[n])
                        break;
                    if(o==1&&y<=x[1])
                        break;
                    if(b<a[l]&&b<a[r])
                        break;
                    if(o==0){
                        if(x[r]-y>R)
                            break;
                        if(b<a[r]){
                            o=1;
                            R-=x[r]-y;
                            y=x[r];
                        }
                        else{
                            b+=a[r];
                            R-=x[r]-y;
                            y=x[r];
                            ++r;
                        }
                    }
                    else if(o==1){
                        if(-x[l]+y>R)
                            break;
                        if(b<a[l]){
                            o=0;
                            R-=-x[l]+y;
                            y=x[l];
                        }
                        else{
                            b+=a[l];
                            R-=-x[l]+y;
                            y=x[l];
                            --l;
                        }
                    }
                    if(R<=0)
                        break;
            }
            printf("%lld ",b);
        }
    }
    printf("\n");
    }
    return 0;
}
