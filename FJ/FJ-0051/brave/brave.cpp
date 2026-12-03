#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

const int N = 5e5 + 8, LGW = 30;
int n, q;
ll a[N], sum[N];
int x[N];
vector<int> lkeys[N];
vector<int> rkeys[N];

ll get_sum(int l, int r)
{
	assert(1 <= l && l <= n);
	assert(1 <= r && r <= n);
	if (l > r)
		return 0;
	return sum[r] - sum[l - 1];
}

ll get_sum_by_x(int l, int r)
{
	int idl = (int)(lower_bound(x + 1, x + 1 + n, l) - x);
	int idr = (int)(upper_bound(x + 1, x + 1 + n, r) - 1 - x);
	return get_sum(idl, idr);
}

ll handle_query(ll b, int y, ll tm)
{
	int pos = (int)(lower_bound(x + 1, x + 1 + n, y) - x);
	if (pos > n)
		return b;
	const auto& lk = lkeys[pos - 1];
	const auto& rk = rkeys[pos];
	auto get_leftmost = [&](auto it) -> int
	{
		++it;
		if (it == lk.end())
			return 1;
		else
			return *it + 1;
	};
	auto get_rightmost = [&](auto it) -> int
	{
		++it;
		if (it == rk.end())
			return n;
		else
			return *it - 1;
	};
	auto lp = lk.begin();
	auto rp = rk.begin();
	int cur = y;
	bool side = 1;
	int back_cnt = 0;
	while (true)
	{
		if (back_cnt > 1)
			break;
		if (side == 1)
		{
			if (rp == rk.end())
				break;
			if (cur + tm < x[*rp])
				break;
			tm -= (x[*rp] - cur);
			cur = x[*rp];
			if (b < a[*rp])
			{
				side ^= 1;
				++back_cnt;
				continue;
			}
			int r = get_rightmost(rp);
			if(cur + tm < x[r])
			{
				int rx = cur + (int)tm;
				b += get_sum_by_x(cur, rx);
				break;
			}
			tm -= (x[r] - cur);
			cur = x[r];
			b += get_sum(*rp, r);
			++rp;
			back_cnt = 0;
		}
		else
		{
			if (lp == lk.end())
				break;
			if (cur - tm > x[*lp])
				break;
			tm -= (cur - x[*lp]);
			cur = x[*lp];
			if (b < a[*lp])
			{
				side ^= 1;
				++back_cnt;
				continue;
			}
			int l = get_leftmost(lp);
			if(cur - tm > x[l])
			{
				int lx = cur - (int)tm;
				b += get_sum_by_x(lx, cur);
				break;
			}
			tm -= (cur - x[l]);
			cur = x[l];
			b += get_sum(l, *lp);
			++lp;
			back_cnt = 0;
		}
	}
	return b;
}

void init_keys()
{
	vector<int> st;
	for (int i = 1; i <= n; i++)
	{
		while (st.size() && a[st.back()] <= 2 * a[i])
			st.pop_back();
		st.push_back(i);
		lkeys[i] = st;
		reverse(lkeys[i].begin(), lkeys[i].end());
	}
	st.clear();
	for (int i = n; i >= 1; i--)
	{
		while (st.size() && a[st.back()] <= 2 * a[i])
			st.pop_back();
		st.push_back(i);
		rkeys[i] = st;
		reverse(rkeys[i].begin(), rkeys[i].end());
	}
}

void solve()
{
	scanf("%d%d", &n, &q);
	for (int i = 1; i <= n; i++)
	{
		scanf("%lld", &a[i]);
		sum[i] = sum[i - 1] + a[i];
	}
	for (int i = 1; i <= n; i++)
		scanf("%d", &x[i]);
	init_keys();
	while (q--)
	{
		ll b, r;
		int y;
		scanf("%lld%d%lld", &b, &y, &r);
		ll res = handle_query(b, y, r);
		printf("%lld ", res);
	}
	puts("");
}

int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int T;
	scanf("%*d%d", &T);
	while (T--)
	{
		solve();
	}
	return 0;
}