#include <bits/stdc++.h>
using namespace std;

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	cin >> c >> T;
	while(T--)
	{
		int a,b;
		scanf("%d %d",&a,&b);
		int cha=abs(b-a);
		if(cha==0)
		{
			printf("%d\n",a);
			continue;
		}

		long long ans=4e18;
		for(int i=1;i*i<=cha;i++)
		{
			if(cha%i!=0)
				continue;

			int d=i, newa=(a-1)/d+1, newb=(b-1)/d+1;
			ans=min(ans,(long long)d*newa*newb);
			d=cha/i, newa=(a-1)/d+1, newb=(b-1)/d+1;
			ans=min(ans,(long long)d*newa*newb);
		}
		printf("%lld\n",ans);
	}
	return 0;
}