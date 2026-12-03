#include<cstdio>
#include<algorithm>
using namespace std;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	long long c,t;
	scanf("%lld %lld",&c,&t);
	while(t--)
	{
		long long n,m;
		scanf("%lld %lld",&n,&m);
		if(n>m) swap(n,m);
		long long cha = m-n,ans = 1e18;
		if(m == n)
		{
			printf("%lld\n",m);
			continue;
		}
		for(long long i = 1;i*i<=cha;i++)
		{
			if(cha%i == 0)
			{
				long long j = cha/i;
				if(i>=n) ans = min(ans,i-n+m);
				else
				{
					long long x = i-(n%i);
					if(n%i == 0) x = 0;
					ans = min(ans,(m+x)/i*(n+x));
				}
				if(j>=n) ans = min(ans,j-n+m);
				else
				{
					long long x = j-(n%j);
					if(n%j == 0) x = 0;
					ans = min(ans,(m+x)/j*(n+x));
				}
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
}
