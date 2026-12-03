#include <bits/stdc++.h>
#define int long long
#define rep1(i,a,b) for (int i = a;i <= b;i++)
using namespace std;
/*
找到一个数x，最小化 lcm(a+x,b+x)
当x变大时，如果 gcd 没有变大，一定不优 
于是枚举 gcd，算出为了满足这个 gcd，x最小是多少 
这个 gcd 必须是 b-a 的因数 
*/
int a,b;
int GcD(int x,int y)
{
	int z = x % y;
	while (z)
	{
		x = y;
		y = z;
		z = x % y;
	}
	return y;
}
int LcM(int x,int y) { return x * y / GcD(x,y); }
void solve()
{
	cin >> a >> b;
	if (a == b)
	{
		cout << a << '\n';
		return;
	}
	//a<b!!!
	if (a > b)
		swap(a,b);
	vector<int> fac;
	for (int i = 1;i * i <= b - a;i++)
		if ((b - a) % i == 0)
		{
			fac.push_back(i);
			if (i * i < (b - a))
				fac.push_back((b - a) / i);
		}
	int ans = LcM(a,b);
	for (auto tgcd : fac)
	{
		int x = a % tgcd;
		if (x > 0)
			x = tgcd - x;
		ans = min(ans,LcM(a + x,b + x));
	}
	cout << ans << '\n';
}
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int t;
	cin >> t >> t;
	while (t--)
		solve();
}

