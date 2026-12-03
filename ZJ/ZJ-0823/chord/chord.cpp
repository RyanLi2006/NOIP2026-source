#include <bits/stdc++.h>
using namespace std;
#define int long long
int c, t, a, b;
vector <int> ynuu, emp;
signed main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while(t--)
	{
		cin >> a >> b;
		int aa = a, bb = b;
		a = min(aa, bb), b = max(aa, bb);
		int m = b - a;
		if(m == 0)
		{
			cout << a << "\n";
			continue;
		}
		int uu = 2;
		ynuu = emp;
		ynuu.push_back(1);
		if(m != 1) ynuu.push_back(m);
		int k0 = m / a;
		int m0 = m;
		while(uu * uu <= m0 and uu <= k0)
		{
			if(m0 % uu == 0)
			{
				ynuu.push_back(uu);
			}
			uu++;
		}
		int k2 = (a - 1) / m + 1;
		int ans = k2 * (k2 + 1) * m;
	//	printf("Now, for 1st time, ans=%lld\n", ans);
		for(int x : ynuu)
		{
			if(x <= k0)
			{
				ans = min(ans, (x + 1) * m / x);
//				printf("i think x=%lld, and ans=%lld\n", x, (x + 1) * m / x);
			}
		}
//		printf("k2=%lld\n", k2);
		cout << ans << "\n";
	}
	return 0;
}

/*
fc E:\20261127\down\down\chord\chord1.out E:\20261127\down\down\chord\chord1.ans
fc E:\20261127\down\down\chord\chord2.out E:\20261127\down\down\chord\chord2.ans
fc E:\20261127\down\down\chord\chord3.out E:\20261127\down\down\chord\chord3.ans
fc E:\20261127\down\down\chord\chord4.out E:\20261127\down\down\chord\chord4.ans
fc E:\20261127\down\down\chord\chord5.out E:\20261127\down\down\chord\chord5.ans
fc E:\20261127\down\down\chord\chord6.out E:\20261127\down\down\chord\chord6.ans
*/