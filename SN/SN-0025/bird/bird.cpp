// bird

#include <bits/stdc++.h>

#define int long long

using namespace std;

const int N = 10;
const int P = 1e9 + 7;

inline int qpow(int a, int t)
{
	int c = 1;
	while (t)
	{
		if (t % 2 == 1)
			c = c * a % P;
		a = a * a % P;
		t = t / 2;
	}
	return c;
}

int c, T, n, p, k;

struct node
{
	int c[N];
	
	inline void init()
	{
		memset(c, 0, sizeof(c));
	}
	
	friend bool operator == (node a, node b)
	{
		for (int i = 0; i < n; i ++)
			if (a.c[i] != b.c[i])
				return false;
		return true;
	}
	
	friend bool operator < (node a, node b)
	{
		for (int i = 0; i < n; i ++)
			if (a.c[i] < b.c[i])
				return true;
		return false;
	}
	
	friend bool operator > (node a, node b)
	{
		for (int i = 0; i < n; i ++)
			if (a.c[i] > b.c[i])
				return true;
		return false;
	}
	
	inline int calc()
	{
		int sum = 0;
		for (int i = 0; i < n; i ++)
			sum = (sum + c[i]) % P;
		return qpow(p, sum);
	}
	
	inline int hash()
	{
		int sum = 0;
		for (int i = 0; i < n; i ++)
			sum = (sum * 10 + c[i]);
		return sum;
	}
	
	inline void updat(int l, int r, int x)
	{
		for (int i = l - 1; i < r; i ++)
			c[i] = x;
	}
} a;

map <int, bool> vis;

void dfs(node u)
{
	if (vis[u.hash()])
		return;
	vis[u.hash()] = 1;
	k = (k + u.calc()) % P;
	for (int x = 1; x <= n; x ++)
		for (int l = 1; l <= x; l ++)
			for (int r = x; r <= n; r ++)
			{
				node v = u;
				v.updat(l, r, x);
				dfs(v);
			}
}


inline void clear()
{
	a.init();
	k = 0;
	vis.clear();
	cin >> n >> p;
	for (int i = 1; i <= n; i ++)
		cin >> a.c[i - 1];
}

inline void solve()
{
	dfs(a);
	cout << (k % P + P) % P << endl;
}

signed main()
{
	freopen("bird.in" , "r", stdin);
	freopen("bird.out", "w", stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);	
	
	cin >> c >> T;
	while (T --)
	{
		clear();
		solve();
	}
	
	return 0;
}
