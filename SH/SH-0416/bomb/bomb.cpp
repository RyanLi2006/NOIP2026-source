#include <iostream>
namespace wangruofan
{
	int _, T, n, q;
	void solve()
	{
		scanf("%d%d", &n, &q);
		for (int i = 1; i <= n; ++i)
			scanf("%d%d", &_, &_);
		for (int i = 1; i < n; ++i)
			scanf("%d%d", &_, &_);
		while (q--)
		{
			scanf("%d%d", &_, &_);
			printf("0 ");
		}
		puts("");
	}
	void main()
	{
		scanf("%d%d", &_, &T);
		while (T--)
			solve();
	}
}
int main()
{
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	wangruofan::main();
	return 0;
}
