#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--)
    {
        scanf("%lld%lld",&a,&b);
        if(b<a)
        {
             swap(a,b);
        }
        if(a==b)
        {
            printf("%lld\n",a);
        }
        else if(a>b-a)
        {
            long long i=ceil(a*1.0/(b-a));
            printf("%lld\n",i*(i+1)*(b-a));
        }
        else
        {
            long long mn=2;
            while((b-a)%mn!=0)
            {
                mn++;
                if(mn==10000||mn==(b-a))
                {
                    break;
                }
            }
            for(int i=0;i<=b-a;i++)
            {
                if((b-a)%(a+i)==0)
                {
                    printf("%lld\n",b+i);
                    break;
                }
                else if(a+i>(b-a)/mn)
                {
                    printf("%lld\n",(b-a)*2);
                    break;
                }
            }
        }
    }
	return 0;
}