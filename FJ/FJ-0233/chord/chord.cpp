#include<bits/stdc++.h>
#define int long long
#define inf 0x3f3f3f3f3f3f3f3f
using namespace std;
int c,t,a,b;
int lcm(int a,int b)
{
	return a*b/__gcd(a,b);
}
void Main()
{
	scanf("%lld%lld",&a,&b);
	if(a==b)
	{
		printf("%lld\n",a);
		return ;
	}
	if(a>b)swap(a,b);
	int ans=lcm(a,b),d=b-a,x=inf;
	if(d==1)
	{
		printf("%lld\n",ans);
		return ;
	}
	//cout<<d<<'\n';
	if(d>=a)
	{
		for(int i=1;i*i<=d;i++)
		{
			if(d%i!=0)continue;
			if(i>=a)x=min(x,i-a);
			if(d/i>=a)x=min(x,d/i-a);
			ans=min(ans,lcm(a+x,b+x));
		}
	}
	int tmp=a/d*d;if(tmp<a)tmp+=d;
	x=tmp-a;
	ans=min(ans,lcm(a+x,b+x));
	//cout<<x<<'\n';
	printf("%lld\n",ans);
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--)Main();
	return 0;
}
