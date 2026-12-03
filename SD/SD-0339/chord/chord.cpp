#include<bits/stdc++.h>
#define int long long
using namespace std;

const long long INF = 100000000000000000ll;
long long c, t, a, b, l;

void solveA()
{
	long long res = a * b;
	res /= __gcd(a, b);
	printf("%lld\n", res);
}

void solvesp() // l <= a
{
	long long k;
	if(a % l == 0) k = a / l;
	else k = a / l + 1;
	long long x = a - k * l;
	long long res = (a + x) * (b + x);
	res /= __gcd(a + x, b + x);
	printf("%lld\n", res);
}

void solve() // l > a
{
	long long res, ans = INF;
	for(long long x = 0;x <= l - a;x++)
	{
		res = (a + x) * (b + x);
		res /= __gcd(a + x, b + x);
		ans = min(ans, res);
	}
	printf("%lld\n", ans);
	return;
}

void solveB() // l > a
{
	long long res, ans = INF;
	for(long long x = 0;x <= 1e6;x++)
	{
		res = (a + x) * (b + x);
		res /= __gcd(a + x, b + x);
		ans = min(ans, res);
	}
	printf("%lld\n", ans);
	return;
}

signed main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	scanf("%lld%lld", &c, &t);
	while(t--)
	{
		scanf("%lld%lld", &a, &b);
//		printf("%lld\n", __gcd(a,b));
		if(a > b) // b >= a
		{
			int tmp = a;
			a = b;
			b = tmp;
		}
		l = b - a;
		if(a == b) printf("%lld\n", a);
		else if(c >= 10 && c <= 12) solveA();
		else if(c <= 15)
		{
			if(l <= a) solvesp();
			else solve();
		}
		else
		{
			if(l <= a) solvesp();
			else solveB();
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

*/
