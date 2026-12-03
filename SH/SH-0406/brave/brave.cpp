#include<iostream>
#include<algorithm>
using namespace std;
typedef long long ll;
const ll inf = -1e18;
int a[500005] , p[500005] , lg[500005];
ll s[500005] , t[500005] , f[500005][20] , g[500005][20];
ll query_f(int l , int r)
{
	if (l > r) return inf;
	int t = lg[r - l + 1];
	return max(f[l][t] , f[r - (1 << t) + 1][t]);
}
ll query_g(int l , int r)
{
	if (l > r) return inf;
	int t = lg[r - l + 1];
	return max(g[l][t] , g[r - (1 << t) + 1][t]);
}
void solve()
{
	int n , q; scanf("%d%d" , &n , &q);
	for (int i = 1; i <= n; i++) scanf("%d" , &a[i]);
	for (int i = 1; i <= n; i++) scanf("%d" , &p[i]);
	s[0] = t[n + 1] = 0;
	for (int i = 1; i <= n; i++) f[i][0] = a[i] - s[i - 1] , s[i] = s[i - 1] + a[i];
	for (int i = n; i >= 1; i--) g[i][0] = a[i] - t[i + 1] , t[i] = t[i + 1] + a[i];
	for (int j = 1; j <= lg[n]; j++)
		for (int i = 1; i + (1 << j) - 1 <= n; i++)
			f[i][j] = max(f[i][j - 1] , f[i + (1 << j - 1)][j - 1]) , g[i][j] = max(g[i][j - 1] , g[i + (1 << j - 1)][j - 1]);
	while (q --)
	{
		int y; ll x , c; scanf("%lld%d%lld" , &x , &y , &c);
		int l = lower_bound(p + 1 , p + n + 1 , y) - p , r = l - 1;
		bool to = 1 , flag = false;
		while (t)
		{
			if (to)
			{
				if (r == n) break;
				int ql = r + 1 , qr = n;
				if (p[r + 1] - y > c || a[r + 1] > x) ql = r;
				else
				{
					while (ql < qr)
					{
						int mid = ql + qr + 1 >> 1;
						if (p[mid] - y > c || query_f(r + 1 , mid) > x - s[r]) qr = mid - 1;
						else ql = mid;
					}
				}
				x += s[ql] - s[r];
				if (ql == n || c <= p[ql + 1] - y) break;
				if (ql == r)
				{
					if (flag) break;
					flag = true;
				}
				c -= p[ql + 1] - y;
				r = ql;
				y = p[r + 1];
			}
			else
			{
				if (l == 1) break;
				int ql = 1 , qr = l - 1;
				if (y - p[l - 1] > c || a[l - 1] > x) ql = l;
				else
				{
					while (ql < qr)
					{
						int mid = ql + qr >> 1;
						if (y - p[mid] > c || query_g(mid , l - 1) > x - t[l]) ql = mid + 1;
						else qr = mid;
					}
				}
				x += t[ql] - t[l];
				if (ql == 1 || c <= y - p[ql - 1]) break;
				if (ql == l)
				{
					if (flag) break;
					flag = true;
				}
				c -= y - p[ql - 1];
				l = ql;
				y = p[l - 1];
			}
			to = !to;
		}
		printf("%lld " , x);
	}
	printf("\n");
}
int main()
{
	freopen("brave.in" , "r" , stdin);
	freopen("brave.out" , "w" , stdout);
	int C , t; scanf("%d%d" , &C , &t);
	lg[0] = -1;
	for (int i = 1; i <= 500000; i++) lg[i] = lg[i >> 1] + 1;
	while (t --) solve();
	return 0;
}
