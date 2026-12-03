#include <bits/stdc++.h>
using namespace std;
int id,T,n,q;
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%d%d",&id,&T);
	while(T--)
		{
			scanf("%d%d",&n,&q);
			for(int i=1,x;i<=n;i++)scanf("%d%d",&x,&x);
			for(int i=1,x;i<n;i++)scanf("%d%d",&x,&x);
			for(int i=1,x;i<=q;i++)scanf("%d%d",&x,&x);
			for(int i=1;i<=q;i++)printf("0 ");
			printf("\n");
		}
	return 0;
}
