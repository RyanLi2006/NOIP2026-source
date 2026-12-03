#include <iostream>
#include <set>

using namespace std;

const int N = 1e5 + 10;

#define ll long long

int c, t;
int a[N];
int b[N];

set<string> s;
int n, p;

void dfs (string x)
{
	if (s.find (x) != s.end()) return ;
	s.insert (x);
	for (int i = 1; i <= n; i++)
	{
		for (int l = 1; l <= i; l++)
		{
			for (int r = i; r <= n; r++)
			{
				string tmp = x;
				for (int s = l; s <= r; s++)
					tmp[s - 1] = char (i + '0');
					dfs (tmp);
			}
		}
	}
}
const int Mod = 1e9 + 7;
ll fp (int a, int b)
{
	ll ans = 1;
	while (b)
	{
		if (b & 1) ans = 1ll * a * ans % Mod;
		b >>= 1;
		a = 1ll * a * a % Mod;
	}
	return ans;
}
ll calc (string st)
{
	ll x = 0;
	for (int i = 0; i < st.size(); i++) x += (st[i] - '0');
	return fp (p, x);
}
int main()
{
	freopen ("bird.in", "r", stdin);
	freopen ("bird.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0); 
	cin >> c >> t;
	while (t--)
	{
		cin >> n >> p;
		for (int i = 1; i <= n; i++) cin >> a[i];
		string st;
		for (int i = 1; i <= n; i++) st += char(a[i] + '0');
		s.clear();
		dfs (st);
		long long res = 0;
		for (auto x:s)
		{
			res = (res + calc (x)) % Mod;
		}
		cout << res << "\n";
	}
	return 0;
}

/*
AFOed
2023 ~ 2026.11.28
*/

