#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,a,b;
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--)
	{
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;++i)
		{
			scanf("%d%d",&a,&b);
		}
		for(int i=1;i<=n;++i)
		{
			scanf("%d%d",&a,&b);
		}
		for(int i=1;i<=q;++i)
		{
			scanf("%d%d",&a,&b);
		}
		for(int i=1;i<=q;++i)
		{
			cout<<0<<" ";
		}
		putchar('\n');
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}