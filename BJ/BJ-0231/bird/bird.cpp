#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
int a[5005];
long long qp(long long a,long long b){
    long long base=a,sum=1;
    while(b){
        if(b&1){
            sum=(sum*base)%mod;
        }
        b>>=1;
        base=(base*base)%mod;
    }
    return sum%mod;
}
int main(){
	freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        long long n,p;
        scanf("%lld %lld",&n,&p);
        for(int i=1;i<=n;i++){
            scanf("%d",&a[i]);
        }
        printf("%lld\n",(n*qp(p,n))%mod);
    }
    return 0;
}
