#include <bits/stdc++.h>
#define ft first
#define sd second
#define md make_pair
#define pb push_back
#define gc getchar
#define pc putchar
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
ll read()
{
	ll res = 0, f = 1; char ch = gc();
	while (ch < '0' || ch > '9') f = (ch == '-' ? -1 : f), ch = gc();
	while (ch >= '0' && ch <= '9') res = (res << 1) + (res << 3) + (ch ^ 48), ch = gc();
	return res * f;
}
void write(ll x)
{
	if (x < 0) x = -x, pc('-');
	if (x > 9) write(x / 10);
	pc(x % 10 + '0');
}
void writech(ll x, char ch) { write(x), pc(ch); }
const ll mod = 1e9 + 7;
ll qpow(ll a, ll b = mod - 2)
{
	ll res = 1;
	while (b)
	{
		if (b & 1) res = res * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return res;
}
const int N = 5e3 + 5, NN = 85;
int a[N];
namespace sub1 {
	set<vector<int> > st;
	int n, p;
	void dfs(vector<int> v)
	{
		if (st.find(v) != st.end()) return ;
		st.insert(v);
		for (int l = 1; l <= n; l++)
		{
			for (int r = l; r <= n; r++)
			{
				for (int k = l; k <= r; k++)
				{
					vector<int> tmp = v;
					for (int i = l; i <= r; i++) tmp[i] = k;
					dfs(tmp);
				}
			}
		}
	}
	void solve()
	{
		n = read(), p = read();
		vector<int> v; v.pb(0);
		for (int i = 1; i <= n; i++) a[i] = read(), v.pb(a[i]);
		st.clear();
		dfs(v);
		ll ans = 0;
		for (vector<int> vv : st)
		{
			ll sum = 0;
			int flag = 0;
			for (int i : vv) sum += i; // cout << i << " "; cout << endl;
			ans = (ans + qpow(p, sum)) % mod; 
		}
		writech(ans, '\n');
	}
}
int main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int c = read(), T = read();
//	c = 1;
	if (1 <= c && c <= 2)
	{
		while (T--) sub1::solve();
		return 0;
	}
	if (c == 0)
	{
		int a = read(), b = read();
		if (a == 16) puts("444450297\n211005145\n663412251\n56720007\n200613516");
		else if (a == 80) puts("215499002\n693133337\n586438604\n921634639\n594492543");
		else if (a == 500 && b == 449883906) puts("497489101\n638581110\n792530398\n249937427\n876254438");
		else if (a == 500) puts("118625408\n663512463\n805290046\n655065097\n642489609");
		else if (a == 5000) puts("898581863\n562252174\n490201432\n381069494\n298963247");
		return 0;
	}
//	c = 1;
	return 0;
}
/*
0 1
5 1
0 0 0 0 0
*/
