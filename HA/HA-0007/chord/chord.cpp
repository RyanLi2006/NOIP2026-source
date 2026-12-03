#include <bits/stdc++.h>
using namespace std;

#define int long long

int c, t, a, b;
int lim = 1e5;

int lcm(int x, int y)
{
	return x / __gcd(x, y) * y;
}

vector<int> vec;

void solve()
{
	vec.clear();
	cin >> a >> b;
	/*
		已知 a,b，求 lcm(a+x, b+x) 的最小值 
	*/
	int ans = 6e18;
	if(a > b) swap(a, b);
	ans = lcm(a, b);
	int delta = b - a;
	if(a == b)
	{
		cout << a << '\n';
		return;
	}
	int nx = a / delta * delta;
	if(nx < a) nx += delta;
	
	for(int i = 1; i * i <= delta; i++)
	{
		if(delta % i == 0) vec.push_back(i), vec.push_back(delta / i);
	}
	
	for(auto i : vec)
	{		
		int nx = a / i * i;
		if(nx < a) nx += i;
		int x = nx - a;
		int ny = b + x;
		if(ny % i) exit(1);
		ans = min(ans, lcm(nx, ny));
	}
	cout << ans << '\n';
	
//	int nx = / 
	
//	for(int x = 1; x <= 1e7; x++)
//	{
//		ans = min(ans, lcm(a + x, b + x));
////		if(lcm(a + x, b + x) == 10999998900ll) cout <<x<< '.';
//	}
//	for(int k = 2; k <= lim; k++)
//	{
//		int val = (b - a * k);
//		if(val < 0 || val % (k - 1)) continue;
//		
//		int x = val / (k - 1);
//		ans = min(ans, lcm(a + x, b + x));
//	}
//	cout << ans << '\n';
	return;
}

signed main()
{
	ios :: sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	while(t--) solve();
	return 0;
}

