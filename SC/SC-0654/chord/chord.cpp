#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b,ys[100005],cnt,ans;
inline void findys(int x){
    cnt=0;
    for(int i=1;i*i<=x;i++)
        if(x%i==0){
            ys[++cnt]=i;
            ys[++cnt]=x/i;
        }
}
inline int __lcm(int a,int b){
    return a/__gcd(a,b)*b;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--){
        scanf("%lld%lld",&a,&b);
        if(a==b){
            printf("%lld\n",a);
            continue;
        }
        findys(abs(a-b));
        ans=1e18;
        for(int i=1;i<=cnt;i++){
            int mx=(ys[i]-a%ys[i])%ys[i];
            ans=min(ans,__lcm(a+mx,b+mx));
        }
        printf("%lld\n",ans);
    }
}