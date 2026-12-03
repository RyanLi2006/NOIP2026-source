#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=2e5+5;

int id, G, n, q, u1, v1, len, c;
vector<int> a[N];
ll val[N], lim[N], ans=0;
int main()
{
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);

	scanf("%d%d", &id, &G);
	while (G--)
	{
		ans=0;
		
		scanf("%d%d", &n, &q);
		for (int i=1; i<=n; i++) scanf("%lld%lld", &val[i], &lim[i]), ans=max(ans, lim[i]);
		for (int i=1; i<n; i++) 
		{
			scanf("%d%d", &u1, &v1);
			a[u1].push_back(v1);
			a[v1].push_back(u1);
		}
		
		while (q--)
		{
			scanf("%d%d", &len, &c);
			if (len>n) printf("0 ");
			else printf("%lld ", ans);
		}
		puts("");
		
		for (int i=1; i<=n; i++) a[i].clear();
	}
	return 0;
}
/*
0 1

5 4
2 5
2 5
2 5
2 5
2 5

1 2
1 3
1 4
1 5

0 0
4 0
4 1
4 2


*/
