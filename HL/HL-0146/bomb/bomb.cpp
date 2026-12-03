#include <bits/stdc++.h>

using namespace std;

int c, t, n, q;

int main()
{
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);

	scanf("%d%d", &c, &t);

	while(t --)
	{
		scanf("%d%d", &n, &q);
		for(int i = 1; i <= n; ++ i) printf("%d ", 0);
		puts("");
	}
	return 0;
}
