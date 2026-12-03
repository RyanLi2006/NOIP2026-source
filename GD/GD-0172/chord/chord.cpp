#include<bits/stdc++.h>
using namespace std;
int id,n,a,b;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&id,&n);
	while(n--)
	{
		scanf("%d%d",&a,&b);
		if(a==b)
		{
			printf("%d\n",a);
			continue;
		}
		if(a>b)swap(a,b);
		long long d=b-a,ans=1e18;
		for(int i=1;i<=sqrt(d);i++)
			if(d%i==0)
			{
				ans=min(ans,(long long)ceil(a*1.0/i)*(long long)ceil(b*1.0/i)*i);
				int k=d/i;
				ans=min(ans,(long long)ceil(a*1.0/k)*(long long)ceil(b*1.0/k)*k);
			}
		printf("%lld\n",ans);
	}
	return 0;
}
