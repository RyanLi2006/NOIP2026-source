#include<bits/stdc++.h>
#define int long long
#define Furina using
#define de namespace
#define Fontaine std
Furina de Fontaine;
int C,T,a,b,c,ans;
int constexpr INF=0x3f3f3f3f3f3f3f3fll;
int gcd(int x,int y)
{
	return y==0?x:gcd(y,x%y);
}
int lcm(int x,int y)
{
	return x*y/gcd(x,y);
}
void solve(int x)
{
	int y=(x-a%x)%x;
	ans=min(ans,lcm(a+y,b+y));
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&C,&T);
	while(T--)
	{
		ans=INF;
		scanf("%lld%lld",&a,&b);
		if(a==b)
		{
			printf("%lld\n",a);
			continue;
		}
		c=abs(a-b);
		for(int i=1;i*i<=c;i++)
		{
			if(c%i==0)
			{
				solve(i),solve(c/i);
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
}
