#include <bits/stdc++.h>
using namespace std;
int c,t;
long long a,b,x;
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    scanf("%d%d",&c,&t);
    while (t--)
    {
        scanf("%lld%lld",&a,&b);
        long long minn=0;
        if(b>a)
        {
            if(b-a==1)
            {
                minn=a*b;
            }
            else{
                for(long long i=0;i<=1e8;i++)
                {
                    if((b+i)%(a+i)==0)
                    {
                        minn=b+i;
                        break;
                    }
                }
                if(minn==0)
                {
                    minn=a*b;
                }
            }
        }
        else if(a>b)
        {
            if(a-b==1)
            {
                minn=a*b;
            }
            else{
                for(long long i=0;i<=1e8;i++)
                {
                    if((a+i)%(b+i)==0)
                    {
                        minn=a+i;
                        break;
                    }
                }
                if(minn==0)
                {
                    minn=a*b;
                }
            }
        }
        else
        {
            minn=a;
        }
        printf("%lld\n",minn);
    }
    return 0;
}
