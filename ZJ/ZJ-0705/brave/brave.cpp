#include <bits/stdc++.h>
#define N 500005
using namespace std;
int t, n, q, y, a[N], lg[N];
long long b, r0, x[N], s[N], s2[N], f[N][20], f2[N][20];
long long Max(int l, int r)
{
	int x = lg[r - l + 1];
	return max(f[l][x], f[r - (1 << x) + 1][x]);
}
long long Max2(int l, int r)
{
	int x = lg[r - l + 1];
	return max(f2[l][x], f2[r - (1 << x) + 1][x]);
}
int query(int p, long long x)
{
	int l = p, r = n, mid, ans = -1;
	while(l <= r)
	{
		mid = (l + r) >> 1;
		if(x >= Max(p, mid)) ans = mid, l = mid + 1;
		else r = mid - 1;
	}
	return ans;
}
int query2(int p, long long x)
{
	int l = 1, r = p, mid, ans = -1;
	while(l <= r)
	{
		mid = (l + r) >> 1;
		if(x >= Max2(mid, p)) ans = mid, r = mid - 1;
		else l = mid + 1;
	}
	return ans;
}
void L(int& L0, long long& b, long long& r0)
{
	int l = lower_bound(x + 1, x + 1 + n, y - r0) - x,
		l2 = query2(L0, b - s2[L0 + 1]);
	~l2 ? l2-- : l2 = L0;
	if(l > L0) r0 = 0;
	else if(l > l2) r0 = 0, b += s2[l] - s2[L0 + 1];
	else r0 -= (y - x[l2]) << 1, b += s2[l2 + 1] - s2[L0 + 1], L0 = l2;
}
void R(int& R0, long long& b, long long& r0)
{
	int r = upper_bound(x + 1, x + 1 + n, y + r0) - x - 1,
		r2 = query(R0, b - s[R0 - 1]);
	~r2 ? r2++ : r2 = R0;
	if(r < R0) r0 = 0;
	else if(r < r2) r0 = 0, b += s[r] - s[R0 - 1];
	else r0 -= (x[r2] - y) << 1, b += s[r2 - 1] - s[R0 - 1], R0 = r2;
}
int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> t >> t;
	while(t--)
	{
		scanf("%d%d", &n, &q);
		for(int i = 1; i <= n; i++)
			scanf("%d", &a[i]);
		for(int i = 1; i <= n; i++)
			scanf("%lld", &x[i]);
		for(int i = 2; i <= n; i++)
			lg[i] = lg[i >> 1] + 1;
		for(int i = 1; i <= n; i++)
			s[i] = s[i - 1] + a[i], f[i][0] = a[i] - s[i - 1];
		for(int i = n; i >= 1; i--)
			s2[i] = s2[i + 1] + a[i], f2[i][0] = a[i] - s2[i + 1];
		for(int j = 1; j < 20; j++)
			for(int i = 1; i + (1 << j) - 1 <= n; i++)
				f[i][j] = max(f[i][j - 1], f[i + (1 << j - 1)][j - 1]),
				f2[i][j] = max(f2[i][j - 1], f2[i + (1 << j - 1)][j - 1]);
		while(q--)
		{
			scanf("%lld%d%lld", &b, &y, &r0);
			int p = upper_bound(x + 1, x + 1 + n, y) - x;
			bool f = 0;
			int L0 = p - 1, R0 = p;
			long long l1 = 0, l2 = 0;
			while(r0 > 0)
			{
				f ? L(L0, b, r0) : R(R0, b, r0), f ^= 1;
				if(b == l2) break;
				l2 = l1, l1 = b;
			}
			printf("%lld", b);
			if(q) printf(" ");
		}
		puts("");
	}
	return 0;
}