#include<bits/stdc++.h>
const long long inf=1e18;
long long c,t,a,b,ans;
__int128 calc(int i,int a,int b){
    int x=(a%i==0)?0:i-a%i;
    return (__int128)(a+x)*(b+x)/i;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--){
        ans=inf;
        scanf("%lld%lld",&a,&b);
        if(a<b)std::swap(a,b);
        if(a==b)printf("%lld\n",a);
        else{
            int c=a-b;
            for(int i=1;i*i<=c;i++){
                if(c%i==0){
                    ans=std::min((__int128)ans,calc(i,a,b));
                    ans=std::min((__int128)ans,calc(c/i,a,b));
                }
            }
            printf("%lld\n",ans);
        }
    }
}