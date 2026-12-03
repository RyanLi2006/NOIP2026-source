#include <bits/stdc++.h>
using namespace std;
#define ll long long
const ll N = 500010;
ll c, n, q, x[N], a[N], mx[N], mx1[N], sum[N];
void solve1()
{
	scanf("%lld%lld", &n, &q), x[0] = -(ll)1e18, x[n+1] = (ll)1e18;
	mx[0] = mx1[n+1] = sum[0] = 0;
	for (ll i = 1; i <= n; i++)
		scanf("%lld", &a[i]), sum[i] = sum[i-1]+a[i], mx[i] = max(mx[i-1], a[i]);
	for (ll i = n; i >= 1; i--) mx1[i] = max(mx1[i+1], a[i]);
	for (ll i = 1; i <= n; i++) scanf("%lld", &x[i]);
	while (q--)
	{
		ll b, y, r; scanf("%lld%lld%lld", &b, &y, &r);
		if (y > x[n]) { printf("%lld ", b); continue; }
		ll L = lower_bound(x + 1, x + n + 1, y) - x - 1, R = L+1;
		if (r < x[R]-y) { printf("%lld ", b); continue; }
		r -= x[R]-y;
		while (r >= 0)
		{
			ll lstl = L, lstr = R;
//			printf("%lld %lld %lld\n", r, L, R);
			while (R <= n && r >= 0)
			{
				if (b >= mx1[R])
				{
					ll pos = upper_bound(x + R, x + n + 1, r+x[R]) - x - 1;
					b += sum[pos]-sum[R-1], r = -1; break;
				}
				if (a[R] <= b) b += a[R], r -= x[R+1]-x[R], R++;
				else break;
			}
			if (r < 0) break;
			r -= x[R]-x[L];
			if (r < 0) break;
			while (L >= 1 && r >= 0)
			{
				if (b >= mx[L])
				{
					ll pos = lower_bound(x + 1, x + L + 1, x[L]-r) - x;
					b += sum[L]-sum[pos-1], r = -1; break;
				}
				if (a[L] <= b) b += a[L], r -= x[L]-x[L-1], L--;
				else break;
			}
			if (L == lstl && R == lstr) break;
			if (r < 0) break;
			r -= x[R]-x[L];
			if (r < 0) break;
		}
		printf("%lld ", b);
	}
	printf("\n");
}
void solve2()
{
	scanf("%lld%lld", &n, &q), x[0] = -(ll)1e18, x[n+1] = (ll)1e18;
	mx[0] = sum[0] = 0;
	for (ll i = 1; i <= n; i++)
		scanf("%lld", &a[i]), sum[i] = sum[i-1]+a[i], mx[i] = max(mx[i-1], a[i]-sum[i-1]);
	for (ll i = 1; i <= n; i++) scanf("%lld", &x[i]);
	while (q--)
	{
		ll b, y, r; scanf("%lld%lld%lld", &b, &y, &r);
		ll L = 1, R = n, best = 0;
		while (L <= R)
		{
			ll mid = (L + R) >> 1;
			if (mx[mid] <= b && x[mid]-y <= r) L = mid+1, best = mid;
			else R = mid-1;
		}
		printf("%lld ", b+sum[best]);
	}
	printf("\n");
}
void solve3()
{
	scanf("%lld%lld", &n, &q), sum[0] = 0;
	for (ll i = 1; i <= n; i++) scanf("%lld", &a[i]), sum[i] = sum[i-1]+a[i];
	for (ll i = 1; i <= n; i++) scanf("%lld", &x[i]);
	while (q--)
	{
		ll b, y, r; scanf("%lld%lld%lld", &b, &y, &r);
		printf("%lld ", b+sum[n]);
	}
	printf("\n");
}

int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ll T = 1; scanf("%lld%lld", &c, &T);
	if (c <= 12) while (T--) solve1();
	else if (c >= 15 && c <= 17) while (T--) solve2();
	else while (T--) solve3();
	return 0;
}

//ccf's super computer, i need your help!!!
//my O(Tnq) program needs 1.3s to run brave3.in, but i want more score!!
//i dont know how to write the baoli for T3&T4
