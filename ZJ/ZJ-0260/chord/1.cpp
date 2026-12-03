#include <bits/stdc++.h>
using namespace std;

#define int long long
int c, t;
int a, b;

int mygcd(int a, int b)
{
	if (b == 0)
		return a;
	return mygcd(b, a % b);
}

void solve()
{
	cin >> a >> b;
	nt limit = 1e6;
	int ans = a * b / mygcd(a, b);
	while (x <= limit)
	{
		int nowgcd = mygcd(a + nowgcd, b + nowgcd);
		int res = (a + nowgcd) * (b + nowgcd) / nowgcd;
		ans = min(ans, res);
		x++;
	}

	cout << ans << endl;
}

signed main()
{
	//	freopen("chord.in","r",stdin);
	//	freopen("chord.out","w",stdout);

	cin >> c >> t;
	while (t--)
	{
		solve();
	}
}