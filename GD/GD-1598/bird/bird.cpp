#include <bits/stdc++.h>
#define int long long
using namespace std;

const int mod = 1e9 + 7;
int a[5005];
void solve()
{
	int n,p,ans = 0,sum = 1;
	cin >> n >> p;
	for (int i = 1;i <= n;i++) cin >> a[i];
	if (p == 1)
	{
		for (int i = 1;i <= n;i++)
		{
			if (a[i] == 0) sum = sum * (n + 1) % mod;
			else sum = sum * n % mod;
		}
		ans = sum;
	}
	cout << ans << endl;
}

signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin >> c >> t;
	while (t--)
	{
		solve();
	}
	return 0;
}
