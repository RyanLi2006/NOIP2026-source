#include<bits/stdc++.h>
using namespace std;
using ll = long long;
ll C, T, a, b, d, ans;
int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0);
	cin >> C >> T;
	while(T--)
	{
		cin >> a >> b;
		if(a == b)
		{
			cout << a << '\n';
			continue;
		}
		d = abs(a - b);
		ans = min(a * b, ((a + d - 1) / d) * ((b + d - 1) / d) * d);
		for(int i = 2; i <= sqrt(d); i++)
		{
			if(d % i == 0)
			{
				ans = min(ans, min(((a + i - 1) / i) * ((b + i - 1) / i) * i, ((a + (d / i) - 1) / (d / i)) * ((b + (d / i) - 1) / (d / i)) * (d / i)));
			}
		}
		cout << ans << '\n';
	}
	return 0;
}
