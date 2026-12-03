#include<bits/stdc++.h>
using namespace std;
const long long N=5e5+10;
long long n,Q,T,a[N],x[N],c,sum[N],maxx[N],rsum[N];
void slow_correct(){
    while(Q--){
        long long b=0,y=0,rr=0,t=0;
        scanf("%lld%lld%lld",&b,&y,&rr);
        long long L=0,R=n;
        for(int i=0;i<=n;i++){
            if(y>x[i]&&y<x[i+1]){
                L=i,R=i+1;
                break;
            }
        }
        long long fang=1;
        while(rr>=0){
            if(a[R]>b&&a[L]>b)break;
            if(fang==1){
                if(x[R]-y>rr)break;
                else{
                    if(b>=a[R])b+=a[R],R++;
                    else fang=0;
                    rr-=x[R]-y;
                    y=x[R];

                }
            }else{
                if(y-x[L]>rr)break;
                else {
                    if(b>=a[L])b+=a[L],L--;
                    else fang=1;
                    rr-=y-x[L];
                    y=x[L];
                }
            }
        }
        printf("%lld ",b);
    }printf("\n");
}
void B(){
    rsum[n+1]=0;
    for(int i=n;i>=1;i--){
        rsum[i]=rsum[i+1]+a[i];
    }
    while(Q--){
        long long b=0,y=0,rr=0,t=0;
        scanf("%lld%lld%lld",&b,&y,&rr);
        long long L=0,R=n;
        for(int i=0;i<=n;i++){
            if(y>x[i]&&y<x[i+1]){
                L=i,R=i+1;
                break;
            }
        }
        long long fang=1;
        while(rr>=0){
            if(b>=30){
                if(fang==1){
                    long long l=R,r=n,res=-1;
                    while(l<=r){
                        long long mid=l+r>>1;
                        if(x[mid]-y<=rr)l=mid+1,res=mid;
                        else r=mid-1;
                    }
                    if(res!=-1)b+=sum[res]-sum[R-1];
                }else{
                    long long l=1,r=L,res=-1;
                    while(l<=r){
                        long long mid=l+r>>1;
                        if(y-x[mid]<=rr)r=mid-1,res=mid;
                        else l=mid+1;
                    }
                    if(res!=-1)b+=rsum[res]-rsum[L+1];
                }
                break;
            }
            if(a[R]>b&&a[L]>b)break;
            if(fang==1){
                if(x[R]-y>rr)break;
                else{
                    if(b>=a[R])b+=a[R],R++;
                    else fang=0;
                    rr-=x[R]-y;
                    y=x[R];

                }
            }else{
                if(y-x[L]>rr)break;
                else {
                    if(b>=a[L])b+=a[L],L--;
                    else fang=1;
                    rr-=y-x[L];
                    y=x[L];
                }
            }
        }
        printf("%lld ",b);
    }printf("\n");



}
void C(){
    sum[0]=0;
    for(int i=0;i<=n;i++)maxx[i]=0;
    for(int i=1;i<=n;i++){
        maxx[i]=max(maxx[i-1],a[i]-sum[i-1]);
        //cout<<maxx[i]<<" ";
    }//cout<<endl;
    while(Q--){
        long long b=0,y=0,rr=0,t=0;
        scanf("%lld%lld%lld",&b,&y,&rr);
        long long l=0,r=n,res=0;
        while(l<=r){
            long long mid=l+r>>1;
            if(maxx[mid]<=b&&x[mid]-y<=rr)l=mid+1,res=mid;
            else r=mid-1;
        }
        printf("%lld ",b+sum[res]);
    }printf("\n");
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);/*zhushi!!!!!!!!!!!!!!!*/
    scanf("%lld%lld",&c,&T);
    while(T--){
        scanf("%lld%lld",&n,&Q);
        for(int i=1;i<=n;i++){
            scanf("%lld",&a[i]);
            sum[i]=sum[i-1]+a[i];
        }
        for(int i=1;i<=n;i++){
            scanf("%lld",&x[i]);
        }
        x[0]=-1e18,x[n+1]=1e18;
        if(c>=15&&c<=17)C();
        else if(c>=10&&c<=12)B();
        else slow_correct();
    }

    return 0;
}
//brave
