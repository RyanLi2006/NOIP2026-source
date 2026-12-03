#include <bits/stdc++.h>
using namespace std;

const int N = 2e5 + 5;

int c, t, n, q;
int a[N], b[N];

bool cmp(int x, int y)
{
	return x > y;
}

void solve()
{
	scanf("%d%d", &n, &q);
	for (int i = 1; i <= n; i++)
	{
		scanf("%d%d", &a[i], &b[i]);
		a[i] = min(a[i], b[i]);
	}
	sort(a + 1, a + n + 1, cmp);
	for (int i = 1, u, v; i < n; i++)
		scanf("%d%d", &u, &v);
	while (q--)
	{
		int w, r;
		scanf("%d%d", &w, &r);
		if (w >= n) printf("0 ");
		else printf("%d ", a[w + 1]);
	}
	printf("\n");
}

int main()
{
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	scanf("%d%d", &c, &t);
	while (t--) solve();
	return 0;
}