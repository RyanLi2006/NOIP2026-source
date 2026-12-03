#include<bits/stdc++.h>
using namespace std;
#define int long long
int c, t;
int gcd(int a, int b)
{
	if(b < a) swap(a, b);
	int c = b % a;
	while(c)
	{
		b = a, a = c;
		c = b % a;
	}
	return a;
}
int fun(int a, int b)
{
	int c = gcd(a, b);
	return c * (a / c) * (b / c);
}
bool check(int c)
{
	if(c == 2) return true; 
	for(int i = 2; i * i <= c; i += 2)
		if(c % i == 0) return false;
	return true;
}
int calc(int a, int b)
{
	if(a == b) return a;
	if(b < a) swap(a, b);
	if(b - a == 1 || (a == 1 || b == 1)) return a * b;
	if(check(b - a)) return (b - a) * 2;
	int ans = a * b;
	for(int i = 0; i <= ans - a; i ++)
		ans = min(ans, fun(a + i, b + i));
	return ans;
}
signed main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	while(t --)
	{
		int a, b;
		cin >> a >> b;
		cout << calc(a, b) << endl;
	}
	return 0;
}
