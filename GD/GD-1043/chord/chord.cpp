#include<bits/stdc++.h>
using namespace std;
long long c,T,a,b,ans;
long long mmin(long long x,long long y)
{
	if(x<y)return x;
	return y;
}
void solve(long long x)
{
	long long y=x-b%x;
	if(y==x)y=0;
	ans=mmin(ans,(a+y)*(b+y)/x);
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	for(int t=1;t<=T;++t)
	{
		scanf("%lld%lld",&a,&b);
		if(a<b)
		{
			c=a;
			a=b;
			b=c;
		}
		if(a==b)
		{
			printf("%lld\n",a);
		}
		else
		{
			ans=a*b;
			for(int i=1;i*i<=a-b;++i)
			{
				if((a-b)%i==0)
				{
					solve(i);
					solve((a-b)/i);
				}
			}
			printf("%lld\n",ans);
		}
		
	}
	return 0;
}
