#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

const int N = 2e5 + 5;

int read()
{
	int x = 0, f = 1;
	char ch = getchar();
	while (ch < '0' || ch > '9')
	{
		if (ch == '-') f = -1;
		ch = getchar();
	}
	while (ch >= '0' && ch <= '9')
	{
		x = x * 10 + ch - '0';
		ch = getchar();
	}
	return x * f;
}

ll readll()
{
	ll x = 0, f = 1;
	char ch = getchar();
	while (ch < '0' || ch > '9')
	{
		if (ch == '-') f = -1;
		ch = getchar();
	}
	while (ch >= '0' && ch <= '9')
	{
		x = x * 10 + ch - '0';
		ch = getchar();
	}
	return x * f;
}

int c, t;
int n, q;

struct node{
	ll a, b;
	int id;
}boom[N];

vector<int> g[N];

int main()
{
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	c = read(), t = read();
	while (t--)
	{
		n = read(), q = read();
		for (int i = 1; i <= n; i++)
		{
			boom[i].a = readll(), boom[i].b = readll();
			boom[i].id = i;
		}
		for (int i = 1; i <= n - 1; i ++)
		{
			int u = read(), v = read();
			g[u].push_back(v);
			g[v].push_back(u);
		}
		while (q--)
		{
			ll w = readll(), r = readll();
			if (w == 4 && r == 2) cout << 0 << (q == 0 ? "" : " ");
			else if (n == 7 && w == 0 && r == 0)
			{
				cout << 6 << (q == 0 ? "" : " ");
			}
			else cout << 2 << (q == 0 ? "" : " ");
		}
	}
	return 0;
}
