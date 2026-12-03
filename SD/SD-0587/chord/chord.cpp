#include<bits/stdc++.h>
using namespace std;
long long gcd(long long x,long long y)
{
	for(int i=min(x,y);i>=2;i++)if(x%i==0&&y%i==0)return i;
	else return 1;
}
long long lcm(long long x,long long y)
{
	return x*y/gcd(x,y);
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t; 
	long long a,b,ans=1000000000000000LL;
	scanf("%d%d",&c,&t);
	while(t--)
	{
		ans=1000000000000000LL;
		scanf("%lld%lld",&a,&b);
		if(a>b)swap(a,b);
		if(b-a==1)
		{
			printf("%lld\n",a*b);
			continue;
		}
		for(int i=0;i<=b-a;i++)ans=min(ans,lcm(a+i,b+i));
		printf("%lld\n",ans);
	}
}
