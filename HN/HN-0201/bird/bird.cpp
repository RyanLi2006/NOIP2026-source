#include<bits/stdc++.h>
using namespace std;
int mod=1e9+7;
long long ksm(long long a,long long b){
    long long res=1;
    while(b>0){
        if((b&1)==1)
            res=(__int128)res*a%mod;
        b>>=1;
        a=(__int128)a*a%mod;
    }
    return res;
}
int n,p,a[5003];
int main(){

    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int C,T;
    scanf("%d%d",&C,&T);
    while(T--){
        scanf("%d%d",&n,&p);
        int i;
        for(i=1;i<=n;i++){
            scanf("%d",&a[i]);
        }
        long long ans=1;
        for(i=2;i<=n;i++)
            ans=ans*n%mod;
        printf("%lld\n",ans-1);
    }

    return 0;
}