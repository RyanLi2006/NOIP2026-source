# include<bits/stdc++.h>

using namespace std;

const long long inf = 1e18;
long long cal(long long x, long long a, long long b)
{
	if(a % x != b % x) return inf;
	long long tmp = a / x * x;
	if(a % x != 0) tmp += x;
	b += tmp - a;
	return tmp * b  / __gcd(tmp, b);
}

int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int c, t; cin >> c >> t;
	while(t -- )
	{
		long long a, b; cin >> a >> b;
		if(a < b) swap(a, b);
		long long ans = a * b / __gcd(a, b);
		long long x = a - b;
		for(long long i = 1;i * i <= x;i ++ )
		{
			if(x % i != 0) continue;
			long long j = x / i;
			ans = min({ans, cal(i, a, b), cal(j, a, b)});
		}
		cout << ans << "\n";
	}
	return 0;
}