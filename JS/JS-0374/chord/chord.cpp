//T1:chord  expect:100pts
#include<bits/stdc++.h>
#define int long long
using namespace std;
int work(int a,int b)
{
    if(a>b)
    {
        swap(a,b);
    }
    int t=b-a;
    if(t==0)
    {
        return a;
    }
    if(t==1)
    {
        return a*b;
    }
    if(a<t)
    {
        int x=t/a;
        if(t%a==0)
        {
            return a*(x+1);
        }
        else
        {
            //int te=sqrt(n);
            int x0=x;
            if(x*x>t)
            {
                x=sqrt(t);
            }
            for(int i=x;i>=1;i--)
            {
                if(t%i==0)
                {
                    int i1=i,i2=t/i;
                    int a1=t/i1*(i1+1);
                    int a2=t/i2*(i2+1);

                    if(i2>x0)
                    {
                        return a1;
                    }

                    return min(a1,a2);
                }
            }
        }
    }
    int te=a/t;
    if(a%t==0)
    {
        return t*(te+1)*te;
    }
    return t*(te+2)*(te+1);
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    scanf("%lld %lld",&c,&t);
    while(t--)
    {
        int a,b;
        scanf("%lld %lld",&a,&b);
        printf("%lld\n",work(a,b));
    }
}
