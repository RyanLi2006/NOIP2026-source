#include<bits/stdc++.h>
using namespace std;
#define int long long
const int INF = 0x3f3f3f3f3f3f3f3f;
int n;
vector<int> gcd;
int get(int m, int a)
{
//	cout << m << "\n";
	int l = 1, r = (1e9 + 10) / m;
	while (l <= r)
	{
		int mid = ((l + r) >> 1);
		if (m * mid >= a)
			r = mid - 1;
		else
			l = mid + 1;
	}
	return m * l - a;
}
signed main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c;
	cin >> c >> n;
	while (n --)
	{
		int a, b;
		cin >> a >> b;
		if (a == b)
		{
			cout << a << "\n";
			continue;
		}
		if (a > b) swap(a, b);
		int x = abs(a - b);
		gcd.clear();
		for (int i = 1; i * i <= x; i ++)
			if (x % i == 0)
			{
				gcd.push_back(i);
				if (i != x / i)
					gcd.push_back(x / i);
			}
//		sort(gcd.begin(), gcd.end());
		int ans = INF;
		for (int i = 0; i < gcd.size(); i ++)
		{
			int c = get(gcd[i], a);
			ans = min(ans, (a + c) * (b + c) / gcd[i]);
		}
		cout << ans << "\n";
	}
	return 0;
}
/*
0 1
999999999 1000000000
*/
