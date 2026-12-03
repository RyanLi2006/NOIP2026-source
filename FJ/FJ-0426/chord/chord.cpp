#include<bits/stdc++.h>
using namespace std;
long long a,b;
int c,t;
long long gcd(long long x,long long y)
{
	if(x==0) return y;
	return gcd(y%x,x);
}
bool f(long long x)
{
	bool g=0;
	for(long long i=2;i*i<=x;i++)
		if(x%i==0)
			g=1;
	return g;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--)
	{
		scanf("%lld%lld",&a,&b);
		if(b<a)
			swap(a,b);
		if(a==1)
			printf("%lld\n",b);
		else if(b-a==1)
			printf("%lld\n",a*b);
		else if(a==b)
			printf("%lld\n",a);
		else if(!(gcd(a,b)==1))
			printf("%lld\n",a*b/gcd(a,b));
		else if(!f(b-a))
		{
			long long l=(a/(b-a)+1)*(b-a),r=(b/(b-a)+1)*(b-a);
			printf("%lld\n",l*r/(b-a));
		}
		else
		{
			if(c<=9)
			{
				long long minn=0x3f3f3f3f;
				for(int i=1;i<=10000;i++)
				{
					minn=min(minn,(a+i)*(b+i)/gcd(a+i,b+i));
				}
				printf("%lld\n",minn);
			}
			else if(c<=18)
			{
				long long minn=0x3f3f3f3f3f;
				for(long long i=1;i*i<=(b-a);i++)
				{
					if((b-a)%i==0)
					{
						long long l=(a/i+1)*i,r=(b/i+1)*i,x=(b-a)/i;
						minn=min(minn,l*r/i);
						long long ll=(a/x+1)*x,rr=(b/x+1)*x;
						minn=min(minn,ll*rr/x);
						cout<<minn<<" "<<i<<" "<<x<<endl;
					}
				}
				printf("%lld\n",minn);
			}
			else
			{
				long long l=(a/(b-a)+1)*(b-a),r=(b/(b-a)+1)*(b-a);
				printf("%lld\n",l*r/(b-a));
			}
		}
	}
	return 0;
}
