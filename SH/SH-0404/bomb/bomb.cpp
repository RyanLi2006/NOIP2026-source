#include<bits/stdc++.h>
using namespace std;
long long a[200011];
long long b[200011];
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	for(int i=1;i<=t;i++)
	{
		int n,q;
		scanf("%d%d",&n,&q);
		long long minn=(1LL<<60);
		for(int i=1;i<=n;i++)scanf("%lld%lld",&a[i],&b[i]),minn=min(minn,b[i]);
		for(int i=1;i<=n-1;i++)
		{
			int u,v;
			scanf("%d%d",&u,&v);
		}
		for(int i=1;i<=q;i++)
		{
			int x,y;
			scanf("%d%d",&x,&y);
			printf("%lld\n",minn);
		}
	}
}
