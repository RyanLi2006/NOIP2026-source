#include <bits/stdc++.h>
#define int long long
#define V vector
#define pb push_back
#define pii pair<int, int>
#define x first
#define y second
#define INF ((int)1e18)
using namespace std;

int gcd(int a, int b)
{
	while(b)
		b %= a ^= b ^= a ^= b;
	return a;
}

inline int getans(int a, int b, int d)
{
	a = (a+d-1)/d*d;
	b = (b+d-1)/d*d;
//	printf("getans %d %d %d\n", a, b, a/gcd(a, b)*b);
	return a/gcd(a, b)*b;
}

signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);

	int c, T;
	cin >> c >> T;
	while(~--T)
	{
		int a, b;
		cin >> a >> b;
		if(a > b) swap(a, b);
		int d = b - a;
		if(d == 0)
		{
			cout << a << '\n';
			continue;
		}
		int ans = INF;
		for(int i = 1; i*i <= d; ++i)
			if(d%i == 0)
				ans = min(ans, getans(a, b, d/i)),
				ans = min(ans, getans(a, b, i));
		cout << ans << '\n';
	}
	
	return 0;
}
/*
0 1
999999999 1000000000
chord.exe < chord1.in > chord1.out
chord.exe < chord2.in > chord2.out
chord.exe < chord3.in > chord3.out
chord.exe < chord4.in > chord4.out
chord.exe < chord5.in > chord5.out
chord.exe < chord6.in > chord6.out

fc chord1.out chord1.ans
fc chord2.out chord2.ans
fc chord3.out chord3.ans
fc chord4.out chord4.ans
fc chord5.out chord5.ans
fc chord6.out chord6.ans
*/