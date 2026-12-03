#include <bits/stdc++.h>
using namespace std;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--)
	{
		long long a,b;
		scanf("%lld%lld",&a,&b);
		if(a>b) swap(a,b);
		long long ans=a;
		ans=ans*b;
		ans=ans/__gcd(a,b);
		long long s=b-a;
		for (int i=1;i<=s/i;i++)
		{
			if(s%i==0)
			{
				long long ttt=s/i-a;
				if(ttt>=0) ans=min(ans,b+ttt);
				ttt=i-a;
				if(ttt>=0) ans=min(ans,b+ttt);
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
}
