#include <bits/stdc++.h>
using namespace std;
const int N = 2e5 + 5;
typedef long long LL;
int n, q;
LL a[N], b[N];
void work()
{
	scanf("%d%d", &n, &q);
	for (int i = 1; i <= n; i ++)scanf("%lld%lld", &a[i], &b[i]); 
	sort(a + 1, a + n + 1); 
	for (int i = 1; i <= n; i ++)a[i] += a[i - 1];
	for (int i = 1, a, b; i < n; i ++)scanf("%d%d", &a, &b);
	while (q --)
	{
		int wlimit, rlimit;
		scanf("%d%d", &wlimit, &rlimit);
		printf("%lld\n", max(0LL, a[max(0, n - wlimit)]));
	}
}
int main()
{
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	int c, T;
	scanf("%d%d", &c, &T);
	while (T --)work();
	return 0;
}
