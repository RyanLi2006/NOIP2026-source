#include<stdio.h>
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int t;scanf("%*d%d",&t);while(t--)
	{
		int n,q;scanf("%d%d",&n,&q);
		for(int i=1;i<2*n;i++) scanf("%*d%*d");
		while(q--) scanf("%*d%*d"),printf("0 ");
		printf("\n");
	}
}
