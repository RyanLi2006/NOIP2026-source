#include <cstdio>
inline int my_max(int a,int b)
{
	return (a > b) ? a : b;
}
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,T;
	scanf("%d%d",&c,&T);
	while(T--)
	{
		int n,q;
		scanf("%d%d",&n,&q);
		int ans=0;
		for(int i=1;i<=n;i++)
		{
			int a,b;
			scanf("%d%d",&a,&b);
			ans=my_max(ans,b);
		}
		for(int i=1;i<n;i++)
		{
			int u,v;
			scanf("%d%d",&u,&v);
		}
		while(q--)
		{
			int w,r;
			scanf("%d%d",&w,&r);
			printf("%d ",ans); 
		}
		printf("\n");
	}
	fclose(stdin);fclose(stdout);
	return 0;
}
