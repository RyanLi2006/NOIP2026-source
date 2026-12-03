#include <bits/stdc++.h>
using namespace std;
#define int long long
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int C,T;
    scanf("%lld %lld",&C,&T);
    while(T--)
    {
        int a,b;
        scanf("%lld %lld",&a,&b);
        if(a<b)
        {
            swap(a,b);
        }
        int c=a-b;
        if(c==1)
        {
            printf("%lld\n",a*b);
        }
        else if(c<=10000)
        {
            int ans=0x3f3f3f3f3f3f3f3f;
            for(int d=0;d<=c;++d)
            {
                int ta=a+d;
                int tb=b+d;
                ans=min(ans,ta*tb/__gcd(ta,tb));
            }
            printf("%lld\n",ans);
        }
        else if(b==1)
        {
            printf("%lld\n",a);
        }
        else
        {
            int d=((a-1)/c+1)*c-a;
            int ta=a+d;
            int tb=b+d;
            printf("%lld\n",ta*tb/__gcd(ta,tb));
        }
    }
    return 0;
}
