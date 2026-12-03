#include <bits/stdc++.h>
#define PREWORK
#define tests
#define filetestin
#define filetestout
using i64 = long long;
using ui64 = unsigned long long;
const int N = 5005, mod = 1e9 + 7;
int T = 1, cid;
int n, p;
int a[N];

int Add (int a, int b)
	{return (i64)a + b - ((i64)a + b >= mod) * mod;}
void add (int &a, int b)
	{a = Add (a, b);}
int Mul (int a, int b)
	{return 1ll * a * b % mod;}
void mul (int &a, int b)
	{a = Mul (a, b);}
int qp (int a, int b)
{
	int res = 1;
	while (b)
	{
		if (b & 1)
			mul (res, a);
		mul (a, a);
		b >>= 1;
	}
	return res;
}

std::map <std::vector <int>, bool> vis;
bool v[N];
int b[N];
int res;
void dfs (int dep)
{
	if (dep > n)
	{
		int s = 0;
		std::vector <int> bb;
		bb.clear ();
		for (int i = 1; i <= n; ++ i)
			bb.push_back (b[i]),
			s += b[i];
		if (! vis.count (bb))
			add (res, qp (p, s)),
			vis[bb] = 1;
		return;
	}
	dfs (dep + 1);
	for (int x = 1; x <= n; ++ x)
		if (! v[x])
		{
			v[x] = true;
			for (int l = 1; l <= x; ++ l)
				for (int r = x; r <= n; ++ r)
				{
					int pre[100];
					for (int i = l; i <= r; ++ i)
						pre[i] = b[i],
						b[i] = x;
					dfs (dep + 1);
					for (int i = l; i <= r; ++ i)
						b[i] = pre[i];
				}
			v[x] = false;
		}
}
void prework ()
{
	std::cin >> cid;
}
void solve ()
{
	std::cin >> n >> p/* >> y*/;
	bool f = true;
	for (int i = 1; i <= n; ++ i)
		std::cin >> a[i],
		b[i] = a[i],
		f |= (a[i] == 0);
	//if (f)
	//{
	//	res = 0;
	//	std::cout << res << '\n';
	//	return;
	//}
	res = 0;
	dfs (1);
	std::cout << res << '\n';
}
void clear ()
{
	vis.clear ();
}
signed main ()
{
	std::ios::sync_with_stdio (0);
	std::cin.tie (0);
#ifdef filetestin
	freopen ("bird.in", "r", stdin);
#endif
#ifdef filetestout
	freopen ("bird.ans", "w", stdout);
#endif
#ifdef PREWORK
	prework ();
#endif
#ifdef tests
	std::cin >> T;
#endif
	while (T --)
		solve (),
		clear ();
	return 0;
}