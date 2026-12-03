#include <bits/stdc++.h>
using namespace std;
int c,t;
long long a,b,k,ans;
double d;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		scanf("%lld%lld",&a,&b);
		if(a==b)
		{
			printf("%lld\n",a);
			continue;
		}
		if(a<b)swap(a,b);
		if(2*b<a)
		{
			k=a-b;
			for(int i=1;i<=sqrt(k);i++)
			{
				if(k%i==0)
				{
					if(i>=b)
					{
						ans=k/i;
						break;
					}
					if(k/i>=b)ans=i;
				}
			}
			printf("%lld\n",k/ans*(ans+1));
		}
		else
		{
			d=a*1.0/(a-b);
			if(d!=(int)d)d++;
			k=d;
			printf("%lld\n",(a-b)*k*(k-1));
		}
	}
	return 0;
}