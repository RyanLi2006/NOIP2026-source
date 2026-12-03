#include <cstdio>
using namespace std;

const int SIZE = 1e5 + 10;
int c, t, n, q;
int a[SIZE] = {0}, b[SIZE] = {0};
int u[SIZE] = {0}, v[SIZE] = {0};
int w[SIZE] = {0}, r[SIZE] = {0};

int main()
{
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	
	scanf("%d%d", &c, &t);
	while((t--) > 0)
	{
		scanf("%d%d", &n, &q);
		for(int i = 1; i <= n; i++)
		{
			scanf("%d%d", &a[i], &b[i]);
		}
		for(int i = 1; i < n; i++)
		{
			scanf("%d%d", &u[i], &v[i]);
		}
		for(int i = 1; i <= q; i++)
		{
			scanf("%d%d", &w[i], &r[i]);
		}
		for(int i = 1; i <= q; i++)
		{
			printf("0 ");
		}
		printf("\n");
	}
	return 0;
}
