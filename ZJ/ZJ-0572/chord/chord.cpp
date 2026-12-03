#include <bits/stdc++.h>
using namespace std;
#define int long long
int c, T;
int a, b;
void solve1()
{
	int x = 0;
	int minn = a * b, minx = 0;
	for(;x <= 10000000 ; x++)
	{
		int k = __gcd(a + x, b + x);
		int m = (a + x) * (b + x) / k;
		if(m < minn)
			minn = m, minx = x;
	}
	cout << "minn:" << minn << " minx:" << minx << endl;
}
void solve()
{
	cin >> a >> b;
	if(a > b)	swap(a, b);
	int k = b - a;
	for(int i = 2;i * i <= k; i++)
	{
		while(k % i == 0 && k / i >= a)
			k /= i;
	}
	if(b % a == 0)
	{
		cout << b << endl;
		return;
	}
	if(k == 0)
	{
		cout << a << endl;
		return;
	}
	int ad = k - a % k;
	if(ad == k)	ad = 0;
	a += ad, b += ad;
	int ans = a * b / __gcd(a, b);
	cout << ans << endl;
	
}
signed main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> c >> T;
	while(T--)	solve();
	return 0;
}
