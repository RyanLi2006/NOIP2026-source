#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int a,b;
int gcd(int a,int b)
{
	if(b==0)
	{
		return a;
	}
	return gcd(b,a%b);
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--)
	{
		scanf("%lld%lld",&a,&b);
		int ans=1e18;
		for(int i=0;i<=1e6;i++)
		{
			ans=min(ans,(a+i)*(b+i)/gcd(a+i,b+i));
		}
		int tmp=abs(a-b);
		for(int i=0;i<=1e6;i++)
		{
			if(tmp-i<0)
			{
				break;
			}
			ans=min(ans,(a+tmp-i)*(b+tmp-i)/gcd(a+tmp-i,b+tmp-i));
		}
		printf("%lld\n",ans);
	}
	return 0;
}
