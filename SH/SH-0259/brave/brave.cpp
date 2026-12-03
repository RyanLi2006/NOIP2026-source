#include <bits/stdc++.h>
using namespace std;
const int N = 500009;
typedef long long ll;
ll C, t, n, q;
ll a[N], x[N], Da[N], S[N];
bool vis[N];
/*
void simulate()
{
	int face = 1;
	cin >> atk >> pos >> tl;
	while (1)
	{
		if (face == 1)
		{
			ll tar = lower_bound(x + 1, x + 1 + n, pos) - x;
			ll tarp = *lower_bound(x + 1, x + 1 + n, pos);
		}
		else
		{
			ll tar = 
		}
		if (abs(tarp - pos) < tl)
		{
			cout << atk << " ";
			return;
		}
		tl -= abs(tarp - pos);
		if (atk < a[tar])
		{
			face *= -1;
		}
		else
		{
			atk += a[tar];
		}
	}
	
}*/
void solve()
{
	cin >> n >> q;
	for (int i = 1; i <= n; i++)
	{
		cin >> a[i];
	}
	for (int i = 1; i <= n; i++)
	{
		cin >> x[i];
	}
	Da[1] = a[1];
	S[1] = a[1];
	for (int i = 2; i <= n; i++)
	{
		S[i] = S[i - 1] + a[i];
		Da[i] = a[i] - S[i - 1];
	}
	for (int i = 1; i <= q; i++)
	{
		ll atk, pos, tl;
		cin >> atk >> pos >> tl;
		if (pos < x[1])
		{
			ll far = 1;
			/*
			ll far1 = upper_bound(x + 1, x + 1 + n, pos + tl) - x;
			ll far2 = upper_bound(Da + 1, Da + 1 + n, atk) - Da;
			
			ll far = 1;
			cout << S[far] + atk << " ";*/
			while (pos + tl >= x[far] && atk >= Da[far] && far <= n)
			{
				far++;	
			} 
			cout << S[far - 1] + atk << " ";
		}
	}
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen ("brave.in", "r", stdin);
	freopen ("brave.out", "w", stdout);
	cin >> C >> t;
	for (int i = 1; i <= t; i++)
	{
		solve();
		cout << endl;
	}
	return 0;
}
