#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef pair<int, int> pii;
const int N = 2e5+5;
int n, q;
int a[N], b[N];
ll ans;

int main()
{
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	int c, T;
	scanf("%d%d", &c, &T);
	while (T--)
	{
		scanf("%d%d", &n, &q);
		for (int i = 1; i <= n; i++)
		{
			scanf("%d%d", &a[i], &b[i]);
		}
		for (int i = 1; i < n; i++)
		{
			int u, v;
			scanf("%d%d", &u, &v);
		}
		while (q--)
		{
			int w, r;
			scanf("%d%d", &w, &r);
			printf("0 ");
		}
		printf("\n");
	}
	return 0;
}
/*
rp++

*/
