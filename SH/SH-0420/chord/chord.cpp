#include <bits/stdc++.h>
#define int long long
using namespace std;

const int INF = 4e18;

int C, T, a, b, dif, ans;

int get_lcm (int x, int y) // lcm (x, y)
{
	int k = __gcd (x, y);
	return k * (x / k) * (y / k);	
} 

int calc (int k)
{
	int ma = a % k, mb = b % k;
	if (ma != mb)	return INF; // 如果 % k 余数不一样，那么一辈子都不可能同为 k 的倍数 
	if (ma == 0)	return get_lcm (a, b); // 原本就是 k 的倍数 
	else	return get_lcm (a + (k - ma), b + (k - mb)); // 否则 减去模数 + k；因为不能变小 
}

void clear()
{
	ans = INF; // 每次设为无穷大，因为答案 <= 10^18，所以应该够大了 
}

void solve()
{
	if (a == b) // 如果相等，已经是最优情况 
	{
		cout << a << "\n";
		return;
	}
	if (a < b)	swap (a, b); // 保证 a > b 
	dif = a - b; // 差值 
	for (int k = 1; k * k <= dif; k++) // a - b = k (a' - b')，k 是 dif 的约数 
	{
		if (dif % k != 0)	continue; // 不可能 
		ans = min (ans, calc (k));
		ans = min (ans, calc (dif / k));
		// 两个都试一下 
	}
	cout << ans << "\n";
}

void mian()
{
	clear();
	cin >> a >> b;
	solve();
}

signed main()
{
	freopen ("chord.in", "r", stdin);
	freopen ("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin >> C >> T;
	while (T--)	mian();
	return 0;
} 
