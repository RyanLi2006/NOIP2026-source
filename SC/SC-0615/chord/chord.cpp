#include<bits/stdc++.h>
using namespace std;
int c,T;
long long a,b,ans;
long long lcm(long long a,long long b){
    return a*b/__gcd(a,b);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%d%d",&c,&T);
    while(T--){
        scanf("%lld%lld",&a,&b);
        if(a>b) swap(a,b);
        long long nw=b-a;
        if(!nw){
            printf("%lld\n",lcm(a,b));
            continue;
        }
        ans=lcm(a,b);
        for(int i=1;i*1ll*i<=nw;i++){
            if(nw%i!=0) continue;
            long long na=((a+i-1)/i)*1ll*i;
            long long nb=b+na-a;
            ans=min(ans,lcm(na,nb));
            int j=nw/i;
            na=((a+j-1)/j)*1ll*j;
            nb=b+na-a;
            ans=min(ans,lcm(na,nb));
        }
        printf("%lld\n",ans);
    }
    return 0;
}