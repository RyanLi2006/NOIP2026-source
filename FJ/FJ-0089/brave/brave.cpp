#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using ull = unsigned long long;
using pll = pair<ll, ll>;
constexpr ll INF = (ll)1e18;
mt19937_64 rnd(chrono::steady_clock::now().time_since_epoch().count());
#define pb push_back

constexpr ll N = 5e5;

ll a[N + 10];
ll x[N + 10];

void solve()
{
	ll n, q;
	cin >> n >> q;
	for (ll i = 1; i <= n; i++)
	{
		cin >> a[i];
	}
	for (ll i = 1; i <= n; i++)
	{
		cin >> x[i];
	}
	while (q--)
	{
		ll bj, yj, rj;
		cin >> bj >> yj >> rj;
		if (yj > x[n])
		{
			cout << bj << " ";
			continue;
		}
		ll i = upper_bound(x + 1, x + n + 1, yj) - x;
		rj -= x[i] - yj;
		if (rj <= 0)
		{
			cout << bj << " ";
			continue;
		}
		ll turn = 1;
		if (bj >= a[i])
		{
			bj += a[i];
		}
		else
		{
			turn = -1;
			rj -= x[i] - x[i - 1];
			if (rj <= 0)
			{
				cout << bj << " ";
				continue;
			}
			i--;
			if (i < 0)
			{
				cout << bj << " ";
				continue;
			}
			else
			{
				if (bj < a[i])
				{
					cout << bj << " ";
					continue;
				}
				else
				{
					bj += a[i];
				}
			}
		}
		ll minl = i, maxr = i;

		ll pos = i;

//		cout << "pos:" << pos << " " << turn << endl;
		while (rj > 0)
		{
			if (turn == 1)
			{
				if (pos == n)
				{
					break;
				}
				rj -= x[maxr + 1] - x[pos];
				if (rj < 0)
				{
					break;
				}
				if (bj >= a[maxr + 1])
				{
					bj += a[maxr + 1];
					maxr++;
					pos++;
				}
				else
				{
					turn = -1;
					rj -= x[pos] - x[minl - 1];
					pos = minl;
				}
			}
			else
			{
				if (pos == 1)
				{
					break;
				}
				rj -= x[pos] - x[minl - 1] ;
				if (rj < 0)
				{
					break;
				}
				if (bj >= a[minl - 1])
				{
					bj += a[minl - 1];
					minl--;
					pos--;
				}
				else
				{
					turn = 1;
				}
			}
		}
		cout << bj << " ";
	}
	cout << endl;
}

int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);

	ll c, t = 1;
	cin >> c >> t;
	while (t--)
	{
		solve();
	}
	return 0;
}



//#include <bits/stdc++.h>
//using namespace std;
//using ll = long long;
//using ull = unsigned long long;
//using pll = pair<ll, ll>;
//constexpr ll INF = (ll)1e18;
//mt19937_64 rnd(chrono::steady_clock::now().time_since_epoch().count());
//#define pb push_back
//
//constexpr ll N = 5e5;
//
//ll a[N + 10];
//ll x[N + 10];
//ll sum[N + 10];
//ll tmp1[N + 10];
//ll tmp2[N + 10];
//
//struct seg
//{
//	ll max;
//} tr1[4 * N + 10], tr2[4 * N + 10];
//
//void pushup(ll u)
//{
//	ll ls = u << 1, rs = u << 1 | 1;
//	tr1[u].max = max(tr1[ls].max, tr1[rs].max);
//}
//
//void build1(ll u, ll l, ll r)
//{
//	if (l == r)
//	{
//		tr1[u].max = tmp1[l];
//		return;
//	}
//	ll mid = (l + r) >> 1, ls = u << 1, rs = u << 1 | 1;
//	build1(ls, l, mid);
//	build1(rs, mid + 1, r);
//	pushup(u);
//}
//
//void build2(ll u, ll l, ll r)
//{
//	if (l == r)
//	{
//		tr2[u].max = tmp2[l];
//		return;
//	}
//	ll mid = (l + r) >> 1, ls = u << 1, rs = u << 1 | 1;
//	build2(ls, l, mid);
//	build2(rs, mid + 1, r);
//	pushup(u);
//}
//
//ll query1(ll u, ll l, ll r, ll ql, ll qr, ll val)
//{
//	if (ql > r || qr < l)
//	{
//		return -1;
//	}
//	if (l == r)
//	{
//		if (tr1[u].max <= val)
//		{
//			return l;
//		}
//		else
//		{
//			return -1;
//		}
//	}
//	ll mid = (l + r) >> 1, ls = u << 1, rs = u << 1 | 1;
//	if (tr1[ls].max > val)
//	{
//		return query1(ls, l, mid, ql, qr, val);
//	}
//	else
//	{
//		return query1(rs, mid + 1, r, ql, qr, val);
//	}
//}
//
//ll query2(ll u, ll l, ll r, ll ql, ll qr, ll val)
//{
//	if (ql > r || qr < l)
//	{
//		return -1;
//	}
//	if (l == r)
//	{
//		if (tr2[u].max <= val)
//		{
//			return l;
//		}
//		else
//		{
//			return -1;
//		}
//	}
//	ll mid = (l + r) >> 1, ls = u << 1, rs = u << 1 | 1;
//	if (tr2[rs].max > val)
//	{
//		return query2(rs, mid + 1, r, ql, qr, val);
//	}
//	else
//	{
//		return query2(ls, l, mid, ql, qr, val);
//	}
//}
//
//void solve()
//{
//	ll n, q;
//	cin >> n >> q;
//	for (ll i = 1; i <= n; i++)
//	{
//		cin >> a[i];
//		sum[i] = sum[i - 1] + a[i];
//	}
//	for (ll i = 1; i <= n; i++)
//	{
//		tmp1[i] = sum[i + 1] - 2 * sum[i];
//		tmp2[i] = 2 * sum[i - 1] - sum[i];
//	}
//	for (ll i = 1; i <= n; i++)
//	{
//		cin >> x[i];
//	}
//	build1(1, 1, n);
//	build2(1, 1, n);
//	while (q--)
//	{
//		ll cur,	pos, lefttime;
//		cin >> cur >> pos >> lefttime;
//		if (pos > x[n])
//		{
//			cout << cur << " ";
//			continue;
//		}
//		ll i = upper_bound(x + 1, x + n + 1, pos) - x;
//		lefttime -= x[i] - pos;
//		if (lefttime < 0)
//		{
//			cout << cur << " ";
//			continue;
//		}
//		ll turn = 1;
//		if (cur >= a[i])
//		{
//			cur += a[i];
//		}
//		else
//		{
//			turn = -1;
//			lefttime -= x[i] - x[i - 1];
//			i--;
//			if (i < 0)
//			{
//				cout << cur << " ";
//				continue;
//			}
//			else
//			{
//				if (cur < a[i])
//				{
//					cout << cur << " ";
//					continue;
//				}
//				else
//				{
//					cur += a[i];
//				}
//			}
//		}
//
//		ll l = i, r = i;
//		pos = x[i];
//
////		cout << l << "->" << r << " " << pos << " " << cur << " " << lefttime << endl;
//		while (lefttime > 0)
//		{
//			if (turn == 1)
//			{
//				if (pos == x[n])
//				{
//					break;
//				}
//				ll ppp = query1(1, 1, n, r, n, cur - sum[i - 1]);
//				if (ppp == -1)
//				{
//					lefttime -= x[r + 1] - pos;
//					pos = x[r + 1];
//				}
//				else
//				{
//					ll bl = r, br = ppp, res = -1;
//					while (bl <= br)
//					{
//						ll mid = bl + (br - bl) / 2;
//						if (x[mid] - pos <= lefttime)
//						{
//							res = mid;
//							bl = mid + 1;
//						}
//						else
//						{
//							br = mid - 1;
//						}
//					}
//					if (res == r)
//					{
//						break;
//					}
//					else
//					{
//						cur += sum[res] - sum[r];
//						lefttime -= x[res] - pos;
//						pos = x[res];
//						r = res;
//					}
//				}
//			}
//			else
//			{
//				if (pos == x[1])
//				{
//					break;
//				}
//				turn = 1;
//				ll ppp = query2(1, 1, n, 1, l, cur + sum[i - 1]);
//				if (ppp == -1)
//				{
//					lefttime -= pos - x[l - 1];
//					pos = x[l - 1];
//				}
//				else
//				{
//					ll bl = ppp, br = l, res = -1;
//					while (bl <= br)
//					{
//						ll mid = bl + (br - bl) / 2;
//						if (pos - x[mid] <= lefttime)
//						{
//							res = mid;
//							br = mid - 1;
//						}
//						else
//						{
//							bl = mid + 1;
//						}
//					}
//					if (res == l)
//					{
//						break;
//					}
//					else
//					{
//						cur += sum[l - 1] - sum[res - 1];
//						lefttime -= pos - x[res];
//						pos = x[res];
//						l = res;
//					}
//				}
//			}
//		}
//		cout << cur << " ";
//	}
//	cout << endl;
//
//	for (ll i = 0; i <= 4 * n; i++)
//	{
//		tr1[i].max = tr2[i].max = 0;
//	}
//	for (ll i = 1; i <= n; i++)
//	{
//		a[i] = 0;
//		x[i] = 0;
//		sum[i] = 0;
//		tmp1[i] = 0;
//		tmp2[i] = 0;
//	}
//
//	cout << "okokodasokdasd" << endl;
//}
//
///*
//0 1
//5 1
//1 1 1 1 1
//1 2 3 4 5
//1 0 2
//1 6 100
//*/
//
//int main()
//{
//	freopen("brave3.in", "r", stdin);
////	freopen("brave.out", "w", stdout);
//	ios::sync_with_stdio(0);
//	cin.tie(0);
//
//	ll c, t = 1;
//	cin >> c >> t;
//	while (t--)
//	{
//		solve();
//	}
//	return 0;
//}
