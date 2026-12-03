# include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
# define int long long 
# define lc (u << 1)
# define rc (u << 1 | 1)
# define fi first
# define se second
const int N = 1005;

int Cas;
int getlcm (int a, int b) { return a / __gcd (a, b) * b; }
int pri[N], tot;
void solve ()
{
	int a, b; cin >> a >> b;
	if (a > b) swap (a, b);
	if (a == b)
	{
		cout << b << endl;
		return;
	}
	int n = 0;
	for (int i = 1; i <= tot; i ++ )
	{
		if (pri[i] > tot)
		{
			n = i - 1;
			break;
		}
	}
	int t = b - a;
	int lim = (b - a) / a;
	int mx = -1e18;
	for (int i = 1; i * i <= b - a && i <= lim; i ++ )
	{
		if ((b - a) % i == 0)
		{
			mx = max (mx, i);
			if ((b - a) / i <= lim)
				mx = max (mx, (b - a) / i);
		}
	}
	if (mx == -1e18)
	{
		cout << getlcm (a, b) << endl;
		return;
	}	
	int ans = b + (-a + (b - a) / mx);
	ans = min (ans, getlcm (a, b));
	for (int i = 1; i * i <= b - a; i ++ )
	{
		if ((b - a) % i == 0)
		{
			int mul = i;
			int x = 0;
			if (a % mul != 0)
				x = mul - a % mul;
			if (getlcm (a + x, b + x) >= 0)
				ans = min (ans, getlcm (a + x, b + x));
			mul = (b - a) / i;
			x = 0;
			if (a % mul != 0)
				x = mul - a % mul;
			if (getlcm (a + x, b + x) >= 0)
				ans = min (ans, getlcm (a + x, b + x));
		}
	}
	cout << ans << endl;
}
/*
0 1
900000001 999999991
*/
signed main ()
{
	ios::sync_with_stdio (0); cin.tie (0); cout.tie (0);
	freopen ("chord.in", "r", stdin); freopen ("chord.out", "w", stdout); 
	pri[ ++ tot] = 2; pri[ ++ tot] = 3; pri[ ++ tot] = 5; pri[ ++ tot] = 7; pri[ ++ tot] = 11; pri[ ++ tot] = 13;
	pri[ ++ tot] = 17; pri[ ++ tot] = 19; pri[ ++ tot] = 23; pri[ ++ tot] = 29; pri[ ++ tot] = 31;
	pri[ ++ tot] = 37; pri[ ++ tot] = 41; pri[ ++ tot] = 43; pri[ ++ tot] = 47; pri[ ++ tot] = 53; 
	pri[ ++ tot] = 59; pri[ ++ tot] = 61;  pri[ ++ tot] = 67; pri[ ++ tot] = 71; 
	int Cas, T; cin >> Cas >> T;
	while (T -- )
		solve ();
	return 0;
}
