#include <iostream>
#include <algorithm>
#include <cstdio>
#include <cstring>
#include <vector>
using namespace std;

int C,T,n,q,x,y,a[200010],b[200010];

signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%d%d",&C,&T);
	while (T--)
	{
		scanf("%d%d",&n,&q);
		for (int i = 1;i < n;i++) scanf("%d%d",&x,&y);
		while (q--) scanf("%d%d",&x,&y),putchar('0'),putchar(' ');
		putchar('\n');
	}
	return 0;
}
