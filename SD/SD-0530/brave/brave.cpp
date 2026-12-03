#include <bits/stdc++.h>
using namespace std;
const int N = 500005;
struct br { int a,x;} c[N];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int cc,t,n,q,b,y,r;
	cin >> cc >> t;
	while (t--)
	{
		scanf("%d%d",&n,&q);
		int maxx = -1e9,minx = 1e9;
		for (int i = 1;i <= n;i++) scanf("%d",&c[i].a);
		for (int i = 1;i <= n;i++)
		{
			scanf("%d",&c[i].x);
			maxx = max(maxx,c[i].x),minx = min(minx,c[i].x);
		}
		for (int i = 1;i <= q;i++)
		{
			scanf("%d%d%d",&b,&y,&r);
			r = min(r,(maxx - minx) * 2);
			int d = 1,p = 0;
			for (int j = 1;j <= n;j++)
			{
				if (c[j].x > y)
				{
					p = j;
					break;
				}
			}
			while (r >= abs(c[p].x - y))
			{
				if ((y>maxx&&d==1)||(y<minx&&d==-1)||p<1||p>n) break;
				r -= abs(c[p].x - y),y = c[p].x;
				if (c[p].a <= b) b += c[p].a;
				else d = -d;
				p += d;
			}
			printf("%d ",b);
		}
		puts("");
	}
	return 0;
}
// 1 4
// 2
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
