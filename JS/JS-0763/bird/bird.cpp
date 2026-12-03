#include<iostream>
#include<cstring>
using namespace std;
long long c,T;
long long n,p,cnt=0,ans=0;
long long a[5050],jc[5050];
const long long mod=1e9+7;
long long qpow(long long a,long long b,long long p){
    long long res=1;
    while(b>0){
        if(b&1){
            res=(res*a)%p;
        }
        a=(a*a)%p;
        b/=2;
    }
    return res;
}
long long C(long long N,long long M){
    long long res=(jc[N]*qpow(jc[N-M],mod-2,mod))%mod;
    res=(res*qpow(jc[M],mod-2,mod))%mod;
    return res;
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>T;
    jc[0]=1;
    for(long long i=1; i<=5000; i++){
        jc[i]=(jc[i-1]*i)%mod;
    }
    while(T--){
        memset(a,0,sizeof(a));
        cin>>n>>p;
        cnt=0;ans=0;
        for(long long i=1; i<=n; i++){
            cin>>a[i];
            if(a[i]==0){
                cnt++;
            }
        }
        for(long long i=0; i<=cnt; i++){
            ans=(ans+C(cnt,i)*qpow(n,n-cnt+i,mod))%mod;
        }
        cout<<ans;
    }
    return 0;
}//jia suan hhh
