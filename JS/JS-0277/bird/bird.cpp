#include <iostream>
#include <cstdio>
using namespace std;
#define ll long long
#define MOD 1000000007ll
ll c,t,n,p,a[5003],q[5003],ans=0,qpow[6431];
ll sum(){
    int tot=0;
    for (int i=1;i<=n;i++){
        tot+=a[i];
    }
    return tot;
}
void dfs(int deep){
    if (deep==n+1) return;
    for (int i=deep;i>=1;i--){
        int nowi=a[i];a[i]=deep;
        for (int j=deep;j<=n;j++){
            int nowj=a[j];a[j]=deep;
            ans=(ans+qpow[sum()])%MOD;
            dfs(deep+1);
            a[i]=nowi;a[j]=nowj;
        }
    }
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%lld %lld",&c,&t);
    while (t--){
        scanf("%lld %lld",&n,&p);
        ans=0;
        for (int i=1;i<=n;i++){
            scanf("%lld",&a[i]);
            q[i]=q[i-1]+a[i];
        }
        qpow[0]=1;
        for (int i=1;i<=n*n;i++){
            qpow[i]=qpow[i-1]*p%MOD;
        }
        ans=(ans+qpow[sum()])%MOD;
        dfs(1);
        printf("%lld\n",ans);
    }
}
