#include <bits/stdc++.h>

using namespace std;

#define int long long

int c, T;
int a, b;
int ans;

int gcd(int a, int b)
{
	if(b == 0) return a;
	return gcd(b, a % b);
}

void solve(int R)
{
	int k = a / R + (bool)(a % R);
	int res = (k * R) * ((k * R) + (b - a)) / R;
	ans = min(ans, res);
}


signed main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin >> c >> T;
	while(T --)
	{
		cin >> a >> b;
		ans = 1e18;
		if(abs(a - b) == 1)
		{
			cout << a * b << '\n';
			continue;
		}
		if(a > b) swap(a, b);
		int now = b - a;
		int flag = 0;
		if(a == 1)
		{
			cout << b << '\n';
			continue;
		}
		if(b % a == 0)
		{
			cout << b << '\n';
			continue;
		}
		for(int i = 2; i * i <= now; i ++)
		{
			if(now % 2 == 0)
			{
				flag = 1;
				break;
			}
		}
		if(!flag)
		{
			int k;
			k = a / now + (bool)(a % now);
			int res;
			res = (k * k + k) * now;
			cout << res << '\n';
			continue;
		}
		for(int i = 1; i * i <= now; i ++)
		{
			if(now % i == 0)
			{
				solve(now / i);
				if(i * i != now && i != 1) solve(i);
			}
		}
		ans = min(ans, a * b / gcd(a, b));
		cout << ans << '\n';
	}
	return 0;
}
