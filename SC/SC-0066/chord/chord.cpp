#include<bits/extc++.h>
#define int long long
#define inf 0x3f3f3f3f3f3f3f3f
using namespace std;
int a,b;
void solve()
{
	cin >> a >> b;
	if (a == b)
	{
		cout << a << '\n';
		return;
	}
	int n = max(a,b) - min(a,b),ans = inf;
	for (int i = 1,x; i * i <= n; i++)
	{
		if (x % i)
			continue;
		x = i,ans = min(ans,((a + x - 1) / x) * ((b + x - 1) / x) * x);
		x = n / i,ans = min(ans,((a + x - 1) / x) * ((b + x - 1) / x) * x);
	}
	cout << ans << '\n';
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin >> c >> t;
	while (t--)
		solve();
	return 0;
}
/*
夕阳染红了空中的飞鸟
你的背影又在诉诸着什么呢
*/