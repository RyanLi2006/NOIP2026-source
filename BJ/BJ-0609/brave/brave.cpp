#include<bits/stdc++.h>
using namespace std;
long long a[500005],p[500005],bp[500005],sum[500005];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,T;
    scanf("%d%d",&c,&T);
    while(T--){
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            scanf("%lld",&a[i]);
        }
        for(int i=1;i<=n;i++){
            scanf("%lld",&p[i]);
        }
        if(c>=15 && c<=17){
            bp[1]=a[1];
            sum[1]=a[1];
            for(int i=2;i<=n;i++){
                sum[i]=sum[i-1]+a[i];
                if(bp[i-1]+sum[i-1]>=a[i]){
                    bp[i]=bp[i-1];
                }else{
                    bp[i]=a[i]-sum[i-1];
                }
            }
        }
        for(int i=1;i<=q;i++){
            long long b,y,r;
            scanf("%lld%lld%lld",&b,&y,&r);
            if(c>=15 && c<=17){
                if(p[1]-y>r || a[1]>b){
                    printf("%lld ",b);
                    continue;
                }
                int l=1,tr=n;
                while(l<tr){
                    int mid=(l+tr+1)/2;
                    if(p[mid]-y<=r){
                        l=mid;
                    }else{
                        tr=mid-1;
                    }
                }
                int minn=l;
                l=1,tr=n;
                while(l<tr){
                    int mid=(l+tr+1)/2;
                    if(bp[mid]<=b){
                        l=mid;
                    }else{
                        tr=mid-1;
                    }
                }
                minn=min(minn,l);
                printf("%lld ",sum[minn]+b);
                continue;
            }
            if(y>p[n]){
                printf("%lld ",b);
                continue;
            }
            int t1=0,t2=0;
            for(int j=1;j<=n;j++){
                if(p[j]>y){
                    t1=j-1;
                    t2=j;
                    break;
                }
            }
            bool dir=1;
            while(true){
                if(a[t1]>b && a[t2]>b){
                    break;
                }
                if(dir==1){
                    if(t2>n || p[t2]-y>r){
                        break;
                    }
                    r-=p[t2]-y;
                    y=p[t2];
                    if(a[t2]<=b){
                        b+=a[t2];
                        t2++;
                    }else{
                        dir=0;
                    }
                }else{
                    if(t1<1 || y-p[t1]>r){
                        break;
                    }
                    r-=y-p[t1];
                    y=p[t1];
                    if(a[t1]<=b){
                        b+=a[t1];
                        t1--;
                    }else{
                        dir=1;
                    }
                }
            }
            printf("%lld ",b);
        }
        for(int i=1;i<=n;i++){
            a[i]=p[i]=bp[i]=sum[i]=0;
        }
        printf("\n");
    }
    return 0;
}