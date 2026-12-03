#include<bits/stdc++.h>
using namespace std;
long long n,q,c,t,a[5005],p=1000000007,ans,cnt;
long long ksm(long long f,long long e){
    if(e==0)
        return 1;
    long long g=1;
    while(e>0){
        if(e%2==1)
            g=(g*f)%p;
        f=(f*f)%p;
        e/=2;
    }
    return g;
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--){
        ans=0;
        cnt=0;
        scanf("%lld%lld",&n,&q);
        for(long long i=1;i<=n;++i){
            scanf("%lld",&a[i]);
            if(a[i]==0)
                ++cnt;
        }
        for(long long i=1;i<n;++i)
            ans=((ans+ksm(n,i-1)%p*ksm(q,i-1)%p)%p+ksm(n,i-1)%p*ksm(q,n*n-i+1)%p)%p;
        ans=(ans+ksm(n,n)%p*ksm(q,n)%p)%p;
        printf("%lld\n",ans);
    }
    return 0;
}

