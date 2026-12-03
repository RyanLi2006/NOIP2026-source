#include<bits/stdc++.h>
#define ull unsigned long long
const long long N=10,mod=1e9+7;
ull P=37;
long long c,t,n,p,ans,a[N];
std::map<ull,long long> mp;
long long qpow(long long a,long long b){
    long long ans=1;
    while(b){
        if(b&1)ans=ans*a%mod;
        b>>=1,a=a*a%mod;
    }
    return ans;
}
ull hash(long long *a){
    ull ans=1;
    for(long long i=1;i<=n;i++)ans=ans*P+a[i];
    return ans;
}
void dfs(long long i,long long a[N]){
    ull k=hash(a);
    // for(long long i=1;i<=n;i++)printf("%lld ",a[i]);
    // printf("\n");
    // printf("in %llu\n",k);
    if(mp[k])return ;
    // printf("out\n");
    mp[k]=1;
    // for(long long i=1;i<=n;i++)printf("%lld ",a[i]);
    // printf("\n");
    long long cnt=0;
    for(long long i=1;i<=n;i++)cnt+=a[i];
    ans=(ans+qpow(p,cnt%(mod-1)))%mod;

    for(long long g=1;g<=n;g++){
        for(long long j=1;j<=g;j++){
            long long t[N];
            for(long long k=1;k<=n;k++)t[k]=a[k];
            for(long long k=j;k<g;k++)t[k]=g;
            // if(a[1]==2&&a[2]==2&&a[3]==2){
            //         printf("            %d %d\n ",j,k);
            //         for(long long i=1;i<=n;i++)printf("%lld ",t[i]);
            //         printf("\n");
            //     }
            for(long long k=g;k<=n;k++){
                t[k]=g;
                dfs(i+1,t);
            }
        }
    }
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--){
        ans=0;
        scanf("%lld%lld",&n,&p);
        for(long long i=1;i<=n;i++)scanf("%lld",&a[i]);
        dfs(1,a);
        printf("%lld\n",ans);
        mp.clear();
    }
}