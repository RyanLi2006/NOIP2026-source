#include<bits/stdc++.h>
using namespace std;
const long long maxx=0x3f3f3f3f;
long long c,t,a,b,s,ans;
long long gcd(long long x,long long y){
    if(x==0)
        return y;
    else if(x==1)
        return 1;
    return gcd(y%x,x);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--){
        ans=maxx;
        scanf("%lld%lld",&a,&b);
        if(a>b){
            long long i=a;a=b;b=i;
        }
        s=b-a;
        if(s==0){
            ans=a;
        }
        else{
            long long i=b/s+1;
            for(long long j=0;j<=s*i-b;j++){
                ans=min(ans,(a+j)*(b+j)/gcd(a+j,b+j));
            }
        }
        printf("%lld\n",ans);
    }
    return 0;
}