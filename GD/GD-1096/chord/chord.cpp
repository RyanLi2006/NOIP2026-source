#include<bits/stdc++.h>
using namespace std;
#define int long long
int c;
const int B = 3e4;

int lcm(int x, int y)
{
	return x * y / __gcd(x, y);
}

int sqrt(int x)
{
	int l = 0, r = x;
	while (l < r)
	{
		int mid = (l + r + 1) / 2;
		if (mid * mid <= x) l = mid;
		else r = mid - 1;
	}
	return l;
}

void solve()
{
	int a, b;
	cin >> a >> b;
	if (a > b) swap(a, b);
	if (a == b)
	{
		cout << a << endl;
		return;
	}
	int d = b - a;
	int t = sqrt(d);
//	cout << d << endl;
//	cout << t << endl;
	int minn = 1e18 + 10;
	for (int i = 1; i <= t; i++)
	{
		if (d % i) continue;
		int m = i;
//		cout << m << " ";
		int x = (m - a % m) % m;
//		cout << x << " ";
		minn = min(minn, lcm(a + x, b + x));
		m = d / i;
//		cout << m << " ";
		x = (m - a % m) % m;
//		cout << x << " ";
		minn = min(minn, lcm(a + x, b + x));
	}
	cout << minn << endl;
}

signed main()
{
//	freopen("chord6.in", "r", stdin);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int t;
	cin >> c >> t;
	while (t--) solve();
	return 0;
}
