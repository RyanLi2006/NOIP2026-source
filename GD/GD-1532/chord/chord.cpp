#include <bits/stdc++.h>
using namespace std;
#define int long long
int c, t, ans;
vector<pair<int, int> > vec;
vector<int> vec2;
void dfs(int x, int now)
{
	if (x == vec.size())
	{
		vec2.push_back(now);
		return;
	}
	int vl = 1;
	for (int i = 0; i <= vec[x].second; i++)
	{
		dfs(x + 1, vl * now);
		vl *= vec[x].first;
	}
}
int lcm(int a, int b)
{
	return a / __gcd(a, b) * b;
}
signed main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	scanf("%lld%lld", &c, &t);
	while (t--)
	{
		vec.clear();
		vec2.clear();
		int a, b;
		scanf("%lld%lld", &a, &b);
		ans = lcm(a, b);
		if (a > b)
		{
			swap(a, b);
		}
		if (b - a == 1)
		{
			printf("%lld\n", a * b);
			continue;
		}
		if (a == b)
		{
			printf("%lld\n", a);
			continue;
		}
		int delt = b - a, tmp = b - a;
		if (delt > a)
		{
			for (int i = 2; i * i <= delt; i++)
			{
				int cnt = 0;
				while (tmp % i == 0)
				{
					tmp /= i;
					cnt++;
				}
				vec.push_back({i, cnt});
			}
			if (tmp != 1)
			{
				vec.push_back({tmp, 1});
			}
			dfs(0, 1);
			sort(vec2.begin(), vec2.end());
			for (int i = 0; i < vec2.size(); i++)
			{
				int v = vec2[i];
				if (v >= a)
				{
					int aa = v, bb = v - a + b;
					ans = min(ans, lcm(aa, bb));
				}
			}
			printf("%lld\n", ans);
		}
		else
		{
			int l = 1, r = 1e9, mult = -1;
			while (l <= r)
			{
				int mid = (l + r) / 2;
				if (mid * delt >= a)
				{
					mult = mid;
					r = mid - 1;
				}
				else
				{
					l = mid + 1;
				}
			}
			delt *= mult;
			int aa = delt, bb = delt - a + b;
			printf("%lld\n", lcm(aa, bb));
		}
	}
	return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

12
9
10
10
18
999999999000000000
1200000

100 97

3570
3366
*/
