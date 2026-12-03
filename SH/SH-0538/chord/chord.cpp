#include <bits/stdc++.h>

using namespace std;

int c, t, a, b;

long long __lcm(int a, int b)
{
	return 1LL * a * b / __gcd(a, b); 
}

long long solve1() // 暴力与B性质 
{
	long long ans = 1e18;
	if ( a == b ) return a;
	for ( long long x = 0 ; x <= ceil(a * 1.0 / (b - a)) * (b - a) - a ; ++ x )
	{
		ans = min(ans, __lcm(a + x, b + x));
	}
	return ans;
}

long long solve2() // A性质
{
	return 1LL * a * b;
}

long long solve3() // C性质
{
	long long d = abs(b - a);
	long long x = ceil(a * 1.0 / d) * d - a;
	return min(1LL * a * b, 1LL * (a + x) * (b + x) / d);
 } 

int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	while ( t -- )
	{
		cin >> a >> b;
		if ( c <= 9 ) cout << solve1() << endl;
		else if ( c <= 12 ) cout << solve2() << endl;
		else if ( c <= 15 ) cout << solve1() << endl;
		else if ( c <= 18 ) cout << solve3() << endl;
		else cout << solve1() << endl;
	}
	return 0;
 } 
