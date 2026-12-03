#include <bits/stdc++.h>
using namespace std;
#define int long long 
constexpr int maxn=1e5+10;
int c,t;
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--)
    {
        int a,b;
        scanf("%lld%lld",&a,&b);
        if(a>b) swap(a,b);
        if(a==b) 
        {
            printf("%lld",a);
        }
        else
        {
            int c=b-a;
            int res1=1e9,res2=1e9,res3=1;
            for(int i=1;i*i<=c;++i)
            {
                if(c%i==0)
                {
                    int tmp1=(a+i-1)/i*i,tmp2=(b+i-1)/i*i;
                    if(tmp1/i*tmp2<res1/res3*res2)
                    {
                        res1=tmp1;
                        res2=tmp2;
                        res3=i;
                    }
                    int j=c/i;
                    tmp1=(a+j-1)/j*j,tmp2=(b+j-1)/j*j;
                    if(tmp1/j*tmp2<res1/res3*res2)
                    {
                        res1=tmp1;
                        res2=tmp2;
                        res3=j;
                    }
                }
            }
            printf("%lld",res1/res3*res2);
        }
        printf("\n");
    }
    return 0;
}