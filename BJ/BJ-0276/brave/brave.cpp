#include<bits/stdc++.h>
using namespace std;
const long long N=5e5+10;
long long c,t,n,q;
long long a[N],x[N];
long long upper(long long l,long long r,long long d){
    long long ans=0;
    while(l<=r){
        long long mid=(l+r)>>1;
    if(a[mid]>d) {
        ans=mid;
        r=mid-1;
    }
    else{
        l=mid+1;
    }
    }

    return ans;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--){
            scanf("%lld%lld",&n,&q);
        for(long long i=1;i<=n;i++){
            scanf("%lld",&x[i]);
        }
        for(long long i=1;i<=n;i++){
            scanf("%lld",&a[i]);
        }
        a[0]=INT_MIN;
        a[n+1]=INT_MAX;
        //cout<<"s\n";
        for(long long i=1;i<=q;i++){
            long long b,y;
            long long ti;
            scanf("%lld%lld%lld",&b,&y,&ti);
            //cout<<"\n";
            //cout<<"y="<<y<<endl;
            long long l=-1,r=-1;
            r=upper(0,n+1,y);
            l=r-1;
            long long cnt=0;
            for(long long w=r,p=1;w<=n&&w>=1&&ti>0;){
                long long l1=l,r1=r;
                if(w<=0||w>=n+1) break;
                if(p==1){

                    if(a[w]-y>ti) break;
                    ti-=(a[w]-y);
                    y=a[w];
                    if(b>=x[w]){
                        b+=x[w];
                        w++;
                        r=w;
                        if(r>n) break;
                    }
                    else{
                        p=0;
                        w=l;
                    }
                }
                else if(p==0){
                    if(y-a[w]>ti) break;
                    ti-=(y-a[w]);
                    y=a[w];
                    if(x[w]<=b){
                        b+=x[w];
                        w--;
                        l=w;
                        if(l<1) break;
                    }
                    else{
                        p=1;
                        w=r;
                    }
                }
                if(l1==l&&r1==r) cnt++;
                else cnt=0;
                if(cnt==2) break;
            }
            printf("%lld ",b);
         }
         printf("\n");
    }

    return 0;
}
