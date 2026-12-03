#include<bits/stdc++.h>
using namespace std;
long long a[500010],x[500010],sum[500010];
long long dp1[2010][2010],dp2[2010][2010];
int c,t,n,q;
inline int pos(long long now){
    int l=1,r=n,best=-1;
    while(l<=r){
        int mid=(l+r)>>1;
        if(x[mid]<=now){
            best=mid;
            l=mid+1;
        }else r=mid-1;
    }
    return best;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%d%d",&c,&t);
    int cnt=0;
    while(t--){
        scanf("%d%d",&n,&q);
        long long mx=0;
        for(int i=1;i<=n;i++){
            scanf("%lld",&a[i]);
            sum[i]=sum[i-1]+a[i];
            mx=max(mx,a[i]);
        }
        for(int i=1;i<=n;i++)scanf("%lld",&x[i]);
        x[0]=-1e18,x[n+1]=1e18;
        while(q--){
            long long b,y,r;
            scanf("%lld%lld%lld",&b,&y,&r);
            if(c>9){
                int p=pos(y);
                int ll=p,rr=p+1,d;
                if(r<x[rr]-y||(b<a[ll]&&b<a[rr])){
                    printf("%lld ",b);continue;
                }
                if(a[rr]<=b&&r>=x[rr]-y){
                    p=rr;
                    b+=a[rr];r-=(x[rr++]-y);
                    d=1;//right
                }else if(a[rr]>b&&r<x[rr]-y+x[rr]-x[ll]){
                    printf("%lld ",b);continue;
                }else if(a[rr]>b&&r>=x[rr]-y+x[rr]-x[ll]){
                    p=ll;
                    b+=a[ll];r-=(x[rr]-y+x[rr]-x[ll--]);
                    d=-1;//left
                }
                while(b<mx){
                    if(d==1){
                        if(b>=a[rr]){
                            if(x[rr]-x[p]<=r){
                                b+=a[rr],r-=(x[rr]-x[p]);
                                p=rr++;
                            }else break;
                        }else{
                            if(b<a[ll])break;
                            if(x[rr]-x[ll]+x[rr]-x[p]<=r){

                                b+=a[ll],r-=(x[rr]+x[rr]-x[ll]-x[p]);
                                p=ll--;
                                d=-1;
                            }else break;
                        }
                    }else{
                        if(b>=a[ll]){
                            if(x[p]-x[ll]<=r){

                                b+=a[ll],r-=(x[p]-x[ll]);p=ll--;
                            }else break;
                        }else{
                            if(b<a[rr])break;
                            if(x[rr]-x[ll]+x[p]-x[ll]<=r){

                                b+=a[rr],r-=(x[rr]-x[ll]+x[p]-x[ll]);p=rr++;
                                d=1;
                            }else break;
                        }
                    }
                }
                // cout<<ll<<" "<<p<<" "<<rr<<" "<<r<<" "<<d<<" "<<b<<"\n";
                 if(b>=mx&&r!=0){
                    if(d==1){
                        //cout<<"YYY";
                        long long pp=x[p]+r;
                        int p_p=pos(pp);
                       // cout<<p_p<<"\n";
                        //for(int i=1;i<=n;i++)cout<<sum[i]<<" ";
                        //cout<<"\n";
                        b+=sum[p_p]-sum[rr-1];
                    }else{
                        long long pp=x[p]-r;
                        int p_p=pos(pp);
                        b+=sum[ll]-sum[p_p];
                    }

                 }

                printf("%lld ",b);
            }
            if(c<=9){
            int p=pos(y);
                int ll=p,rr=p+1,d;
                 if(r<x[rr]-y||(b<a[ll]&&b<a[rr])){
                    printf("%lld ",b);continue;
                }
                if(a[rr]<=b&&r>=x[rr]-y){
                    p=rr;
                    b+=a[rr];r-=(x[rr++]-y);
                    d=1;//right
                }else if(a[rr]>b&&r<x[rr]-y+x[rr]-x[ll]){
                    printf("%lld ",b);continue;
                }else if(a[rr]>b&&r>=x[rr]-y+x[rr]-x[ll]){
                    p=ll;
                    b+=a[ll];r-=(x[rr]-y+x[rr]-x[ll--]);
                    d=-1;//left
                }
                while(1){
                    if(d==1){
                        if(b>=a[rr]){
                            if(x[rr]-x[p]<=r){

                                b+=a[rr],r-=(x[rr]-x[p]);
                                p=rr++;


                            }else break;
                        }else{
                            if(b<a[ll])break;
                            if(x[rr]-x[ll]+x[rr]-x[p]<=r){

                                b+=a[ll],r-=(x[rr]+x[rr]-x[ll]-x[p]);
                                p=ll--;
                                d=-1;
                            }else break;
                        }
                    }else{
                        if(b>=a[ll]){
                            if(x[p]-x[ll]<=r){

                                b+=a[ll],r-=(x[p]-x[ll]);p=ll--;
                            }else break;
                        }else{
                            if(b<a[rr])break;
                            if(x[rr]-x[ll]+x[p]-x[ll]<=r){

                                b+=a[rr],r-=(x[rr]-x[ll]+x[p]-x[ll]);p=rr++;
                                d=1;
                            }else break;
                        }
                    }
                }
                printf("%lld ",b);
            }
        }
        printf("\n");
    }
    return 0;
}
