#include<bits/stdc++.h>
using namespace std;
int c,t; 
long long a,b,d,f;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--)
	{
		scanf("%lld%lld",&a,&b);
		if(a<b)
		{
			swap(a,b);
		}
		if(a%b==0)
		{
			printf("%lld\n",a);
			continue;
		}
		d=a-b;
		if(b%d==0)
		{
			printf("%lld\n",a*b/d);
			continue;
		}
		else
		{
			if(b<d)
			{
				f=d/b;
				if(f*f>d)
				{
					long long l=1,r=f;
					while(l<r)
					{
						long long mid=l+r+1>>1;
						if(mid*mid<=f)
						{
							l=mid;
						}
						else
						{
							r=mid-1;
						}
					}
					f=l;
				}
				while(f>1)
				{
					if(d%f==0)
					{
						break;
					}
					--f;
				}
				if(f>1)
				{
					b=d/f;
					a=b+d;
					printf("%lld\n",a);
					continue;
				}
			}
			b/=d;
			b=(b+1LL)*d;
			a=b+d;
			printf("%lld\n",a*b/d);
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}