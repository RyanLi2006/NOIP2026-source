#include<bits/stdc++.h>
using namespace std;

typedef long long LL;
const int RP = 0x7fffffff;
LL gcd(LL a, LL b)
{
	return b ? gcd(b, a % b) : a;
}
int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c, t;
	cin >> c >> t;
	while(t --)
	{
		LL a, b;
		cin >> a >> b;
		if(a < b) swap(a, b);
		LL det = a - b;
		LL k = det / b;
		LL d, ans1, ans2;
		if(det == 0)
		{
			cout << a << '\n';
			continue;
		}
		if(k == 0)
		{
			d = det * ((a - 1) / det + 1);
			ans1 = d, ans2 = b - a + d;
		}
		else
		{
			if(det % k == 0)
				d = det / k;
			else
				d = det;
			ans1 = d, ans2 = a - b + d;
		}
			cout << ans1 * ans2 / gcd(ans1, ans2) << '\n';
	}
	
	return 0;
}
