#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+5;

int id, G, n, q;
ll a[N], x[N], b, y, tim;
int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);

	scanf("%d%d", &id, &G);
	while (G--)
	{
		scanf("%d%d", &n, &q);
		for (int i=1; i<=n; i++) scanf("%lld", &a[i]);
		for (int i=1; i<=n; i++) scanf("%lld", &x[i]);
		
		while (q--)
		{
			scanf("%lld%lld%lld", &b, &y, &tim);
			
			int R=lower_bound(x+1, x+1+n, y)-x, L=R-1;
			ll g=b, pos=y;
			while (tim && R<=n)
			{
				while (R<=n)
				{
					if (g>=a[R])
					{
						tim-=abs(x[R]-pos);
						if (tim<0) break;
						
						g+=a[R], pos=x[R], R++;
						if (tim==0) break;
					}
					else
					{
						tim-=abs(x[R]-pos), pos=x[R];
						break;
					}
				}
				if (tim<=0 || R>n) break;
				
				while (L>=1)
				{
					if (g>=a[L])
					{
						tim-=abs(x[L]-pos);
						if (tim<0) break;
						
						g+=a[L], pos=x[L], L--;
						if (tim==0) break;
					}
					else
					{
						tim-=abs(x[L]-pos), pos=x[L];
						break;
					}
				}
				if (tim<=0 || L<1) break;
				
				if (g<a[R] && g<a[L]) break;
			}
			
			printf("%lld", g);
			if (q!=0) printf(" ");
		}
		printf("\n");
	}
	return 0;
}
/*
1 1
6 6
1 30 2 1 1 1
-6 -4 -2 0 2 4
27 -5 1


0 3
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
6 6
1 30 2 1 1 1
-6 -4 -2 0 2 4
27 -5 0
27 -5 0
27 -5 1
26 -5 999
27 -5 999
28 -5 999

27 27 27 27 28 29


0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
4 5 1000000000000000
6 0 10
11 8 100
100 2 1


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
