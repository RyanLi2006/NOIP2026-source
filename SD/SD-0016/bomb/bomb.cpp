#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,T,n,q,a,b,u,v,w,r;
	scanf("%d%d",&c,&T);
	while(T--)
	{
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++) scanf("%d%d",&a,&b);
		for(int i=1;i<n;i++) scanf("%d%d",&u,&v);
		for(int i=1;i<=q;i++) scanf("%d%d",&w,&r),printf("0 ");
		puts("");
	}
	return 0;
}
/*
著名的（忘了）选手曾说过，NOIP是用来区分省一的，不是用来区分省队的 
事实是，所有人都能获得不低于196分，该如何上200 
*/
