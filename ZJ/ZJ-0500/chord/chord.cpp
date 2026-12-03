#include <bits/stdc++.h>
using namespace std;
#define int long long 
int c,T,a,b,ans;
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%lld%lld",&c,&T);
    while(T--)
    {
        scanf("%lld%lld",&a,&b);
        if(a<b)
        {
            swap(a,b);
        }
        int d=a-b;
        if(!d)
        {
            printf("%lld\n",a);
            continue;
        }
        if(d<=b)
        {
            int B=(b+d-1)/d*d,x=B-b,A=a+x;
            ans=A/__gcd(A,B)*B;
            printf("%lld\n",ans);
            continue;
        }
        vector<int>ys;
        for(int i=1;i*i<=d;++i)
        {
            if(d%i==0)
            {
                ys.emplace_back(i);
                if(i*i!=d)
                {
                    ys.emplace_back(d/i);
                }
            }
        }
        sort(ys.begin(),ys.end());
        int e=*lower_bound(ys.begin(),ys.end(),b);
        ans=(d/e+1)*e;
        printf("%lld\n",ans);
    }
    return 0;
}