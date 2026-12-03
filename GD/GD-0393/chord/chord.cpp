#include<bits/stdc++.h>
#define int long long
using namespace std;
int c, a, b, dif, ans;
void work(int d)
{
	int x = 0;
	if(a % d)
	{
		x = d - a % d;
	}
	ans = min(ans, (a + x) * (b + x) / d);
}
void solve()
{
	cin >> a >> b;
	if(a == b)
	{
		cout << a << endl;
		return;
	}
	dif = (a > b ? a - b : b - a);
	ans = 1e18;
	for(int i=1;i*i<=dif;i++)
	{
		if(dif % i == 0)
		{
			work(i);
			if(i * i < dif)
			{
				work(dif / i);
			}
		}
	}
	cout << ans << endl;
}
signed main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int tt;
	cin >> c >> tt;
	while(tt--)
	{
		solve();
	}
	return 0;
}
