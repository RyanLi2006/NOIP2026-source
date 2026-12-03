#include<bits/stdc++.h>
#define int long long
using namespace std;

int c, T;

void solve()
{
	int a, b;
	cin >> a >> b;
	if (a > b) swap(a, b);
	if (a == b)
	{
		cout << a << '\n';
		return ;
	}
	if (b % a == 0)
	{
		cout << b << '\n';
		return ;
	}
	int ans = a * b / __gcd(a, b);
	int cha = b - a;
	for (int i = 2; i * i <= b; i++)
	{
		int aa = a, bb = b;
		if (cha % i == 0)
		{
			int cnt = 0;
			if (aa % i == 0) cnt = aa / i;
			else cnt = aa / i + 1;
			aa = cnt * i;
			bb = aa + cha;
			ans = min(ans, aa * bb / __gcd(aa, bb));
			while (1)
			{
				aa += i, bb += i;
				if (aa * bb / __gcd(aa, bb) < ans) ans = aa * bb / __gcd(aa, bb);
				else break;
			}
		}
	}
	int cnt = 0;
	if (a % cha == 0) cnt = a / cha;
	else cnt = a / cha + 1;
	a = cnt * cha;
	b = cnt * cha + cha;
	ans = min(ans, a * b / __gcd(a, b));
	cout << ans << '\n';
}

signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> T;
	while (T--) solve();
	return 0;
}
