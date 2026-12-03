#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e5+10;
const int inf = 0x3f3f3f3f3f3f3f3f;
int c,t;
int a,b,ans=inf; 
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	if(10<=c&&c<=12) 
	{
		while(t--)
		{
			scanf("%lld%lld",&a,&b);
			ans = a*b/__gcd(a,b);
			printf("%lld\n",ans);
		}
	}
	else if(16<=c&&c<=18) 
	{
		int x;
		while(t--)
		{
			scanf("%lld%lld",&a,&b);
			if(a>b) swap(a,b);
			if(a==1) ans = 0;
			else if(b-a>=a) x = b-2*a;
			else x = (a/(b-a)+1)*(b-a)+a;
			ans = (a+x)*(b+x)/__gcd(a+x,b+x);
			printf("%lld\n",ans);
		}
	}
	else
	{
		while(t--)
		{
			scanf("%lld%lld",&a,&b);
			for(int i=0;i<=abs(b-a);i++)
			{
				ans = min(ans,(a+i)*(b+i)/__gcd(a+i,b+i));
			}
			printf("%lld\n",ans);
			ans=inf;
		}
	}
}

