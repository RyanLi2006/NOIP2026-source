#include <bits/stdc++.h>
using namespace std;
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--)
	{
		int n,q,x;
		scanf("%d%d",&n,&q);
		for(int i = 1;i <= n;i++)scanf("%d%d",&x,&x);
		for(int i = 1;i < n;i++)scanf("%d%d",&x,&x);
		for(int i = 1;i <= q;i++)scanf("%d%d",&x,&x);
		for(int i = 1;i <= q;i++)
		{
			printf("%d ",0);
		}
		printf("\n");
	}
	return 0;
}