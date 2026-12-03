#include<bits/stdc++.h>
using namespace std;
int c,T;
int n,p;
const int N=1e4+100,Mod=1e9+7;
int a[N];
long long scsam(int mmid){
    long long cnt=p,ans=1;
    while(mmid!=0){
        if(mmid&1){
            ans*=cnt;
        }else{
            cnt=(cnt*cnt)%Mod;
        }
        mmid>>=1;
    }
    return ans;
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%d%d",&c,&T);
    while(T--){
        scanf("%d%d",&n,&p);
        int sum=0;
        long long ans=0;
        for(int i=1;i<=n;i++){
            scanf("%d",&a[i]);
            sum+=a[i];
        }
        if(sum==0){
            for(int i=0;i<=n*n;i++){
                ans=(ans+(scsam(i)%Mod))%Mod;
            }
        }else{
            for(int i=n;i<=n*n;i++){
                ans=(ans+(scsam(i)%Mod))%Mod;
            }
        }
        printf("%lld\n",ans);
    }
    return 0;
}
