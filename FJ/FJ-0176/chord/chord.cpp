#include<bits/stdc++.h>
using namespace std;
#define int long long

int c, t, a, b;

void solve()
{
	cin >> a >> b;
	int tmp = abs(a - b);
	vector<int> v;
	for(int i = 1; i * i <= tmp; i++)
		if(tmp % i == 0)
		{
			v.push_back(i);
			v.push_back(tmp / i); 
		}
	int ans = a / __gcd(a, b) * b;
	for(int u : v)
	{
		int x = a / u, y = b / u;
		if(x * u < a) x++;
		if(y * u < b) y++;
		int aa = x * u, bb = y * u;
		ans = min(ans, aa / __gcd(aa, bb) * bb);
	}
	cout << ans << endl;
	return;
}

signed main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t; while(t--) solve();
	return 0;
}























