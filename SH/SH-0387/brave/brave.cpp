#include <bits/stdc++.h>
using namespace std;
using ll = long long;
constexpr int N = 5e5+9;
int n,q,a[N],x[N],y,lg[N];
ll b,r,s[N],st1[20][N],st0[20][N];
void ST()
{
	for (int i = 1; i <= n; ++i) st1[0][i] = a[i] - s[i - 1];
	for (int i = 1; i <= n; ++i) st0[0][i] = a[i] + s[i];
	lg[0] = -1;
	for (int i = 1; i <= n; ++i) lg[i] = lg[i >> 1] + 1;
	for (int p = 1; p <= lg[n]; ++p) for (int i = 1; i + (1 << p) - 1 <= n; ++i) st0[p][i] = max(st0[p - 1][i], st0[p - 1][i + (1 << (p - 1))]);
	for (int p = 1; p <= lg[n]; ++p) for (int i = 1; i + (1 << p) - 1 <= n; ++i) st1[p][i] = max(st1[p - 1][i], st1[p - 1][i + (1 << (p - 1))]);
}
ll rmq0(int l, int r)
{
	int p = lg[r - l + 1];
	return max(st0[p][l], st0[p][r - (1 << p) + 1]);
}
ll rmq1(int l, int r)
{
	int p = lg[r - l + 1];
	return max(st1[p][l], st1[p][r - (1 << p) + 1]);
}
void mian()
{
	scanf("%d%d", &n, &q);
	for (int i = 1; i <= n; ++i) scanf("%d", &a[i]);
	for (int i = 1; i <= n; ++i) scanf("%d", &x[i]);
	for (int i = 1; i <= n; ++i) s[i] = s[i - 1] + a[i];
	ST();
	for (int iQ = 1; iQ <= q; ++iQ)
	{
		scanf("%lld%d%lld", &b, &y, &r);
		int L = lower_bound(x + 1, x + n + 1, y) - x,R = L - 1;
		bool dir = 1;
		while ((L > 1 && b >= a[L - 1]) || (R < n && b >= a[R + 1]))
			if (dir)
			{
				int low = R + 1,high = n,res = n + 1;
				while (low <= high)
				{
					int mid = (low + high) >> 1;
					if (b - s[R] < rmq1(R + 1, mid)) res = mid,high = mid - 1;
					else low = mid + 1;
				}
				if (res == n + 1 || r < x[res] - y)
				{
					int pos = upper_bound(x + R + 1, x + res, y + r) - x - 1;
					b += s[pos] - s[R];
					break;
				}
				r -= x[res] - y;
				y = x[res];
				b += s[res - 1] - s[R];
				R = res - 1;
				dir = 0;
			}
			else
			{
				int low = 1,high = L - 1,res = 0;
				while (low <= high)
				{
					int mid = (low + high) >> 1;
					if (b + s[L - 1] < rmq0(mid, L - 1)) res = mid,low = mid + 1;
					else high = mid - 1;
				}
				if (!res || r < y - x[res])
				{
					int pos = lower_bound(x + 1, x + L, y - r) - x;
					b += s[L - 1] - s[pos - 1];
					break;
				}
				r -= y - x[res];
				y = x[res];
				b += s[L - 1] - s[res];
				L = res + 1;
				dir = 1;
			}
		printf("%lld%c", b, " \n"[iQ == q]);
	}
}
int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int t;
	scanf("%*d%d", &t);
	while (t--) mian();
	return 0;
}