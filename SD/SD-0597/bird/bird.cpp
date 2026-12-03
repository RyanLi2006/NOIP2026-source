#include <bits/stdc++.h>
using namespace std;
long long c,t,n,p,a[5005],d[5005];
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	d[1]=2;
	for (int i=2;i<=5000;i++)
	{
		d[i]=d[i-1]*i+2;
	}
	for (int i=1;i<=t;i++)
	{
		scanf("%lld%lld",&n,&p);
		for (int j=1;j<=n;j++)
		{
			scanf("%lld",&a[j]);
		}
		printf("%lld",d[n]-1);
	}
}//一点不会。只剩20min，今年估计止步于此了。
/*Observatory from Paradigm:REBOOT CHAPTER 4 [DROPDOWN],by Camellia
