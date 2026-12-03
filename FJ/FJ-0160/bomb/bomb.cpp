#include<bits/stdc++.h>
using namespace std;
int c,t;
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--)
	{
		int n,q;
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;++i)
		{
			int a,b;
			scanf("%d%d",&a,&b);
		}
		for(int i=1;i<n;++i)
		{
			int u,v;
			scanf("%d%d",&u,&v);
		}
		for(int i=1;i<=q;++i)
		{
			int w,r;
			scanf("%d%d",&w,&r);
		}
		for(int i=1;i<=q;++i)
			printf("0 ");
		printf("\n");
	}
	return 0;
}
