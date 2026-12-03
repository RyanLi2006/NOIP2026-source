#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,a,b,ans,delta;
inline int sol(int x){
    int tx=a/x;
    if(tx*x==a){
        return tx*x;
    }
    ++tx;
    return tx*x;
}
signed main(){
freopen("chord.in","r",stdin);
freopen("chord.out","w",stdout);
//freopen("chord4.in","r",stdin);
    scanf("%lld%lld",&c,&t);
    while(t--){
        scanf("%lld%lld",&a,&b);
        if(a>b){
            int temp=a;
            a=b;
            b=temp;
        }
        if(a==b){
            printf("%lld\n",a);
            continue;
        }
        ans=a/__gcd(a,b)*b;
        delta=b-a;
        for(int i=1;i<=sqrt(delta)+1;++i){
            if(delta%i){
                continue;
            }
            int tx=delta/i;
            int ta=sol(tx);//ta=a+x
            if(ta<a){
                continue;
            }
            ans=min(ans,ta/__gcd(ta,ta+delta)*(ta+delta));
            tx=i;
            ta=sol(tx);
            if(ta<a){
                continue;
            }
            ans=min(ans,ta/__gcd(ta,ta+delta)*(ta+delta));
        }
        printf("%lld\n",ans);
    }
    return 0;
}
