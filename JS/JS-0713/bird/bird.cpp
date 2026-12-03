#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5010,P=1e9+7;
int C,T,n,p,a[N];
int qpow(int a,int b){
    int res=1;
    while(b){
        if(b&1) res=res*a%P;
        b>>=1;
        a=a*a%P;
    }
    return res;
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%lld%lld",&C,&T);
    while(T--){
        scanf("%lld%lld",&n,&p);
        int sum=0,ans=0;
        for(int i=1;i<=n;i++){
            scanf("%lld",&a[i]);
            sum+=a[i];
        }
        ans=qpow(p,sum);
        for(int i=1;i<=n;i++){
            for(int j=1;j<=n;j++){
                if(i==j) continue;
                ans=(ans+qpow(p,sum-i+j))%P;
            }
        }
        printf("%lld\n",ans);
    }
    return 0;
}
