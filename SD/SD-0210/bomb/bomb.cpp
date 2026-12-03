#include<stdio.h>
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int n,x,i;
	scanf("%*d%d",&n);
	for(i=0;i<n;++i)
	{
		scanf("%d%*d",&x);
		printf("%d 0\n",x);
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
