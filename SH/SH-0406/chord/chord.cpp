#include<iostream>
#include<algorithm>
using namespace std;
typedef long long ll;
ll a , b;
ll gcd(ll x , ll y)
{
	return (!y) ? x : gcd(y , x % y);
}
ll math(ll d)
{
	ll t = d - a % d;
	if (d == 1) t = 0;
	return (a + t) * (b + t) / d;
}
void solve()
{
	scanf("%lld%lld" , &a , &b);
	ll ans = a * b / gcd(a , b);
	if (a == b)
	{
		printf("%lld\n" , ans);
		return;
	}
	int n = abs(a - b);
	for (int i = 1; i * i <= n; i++)
	{
		if (n % i) continue;
		ans = min(ans , min(math(i) , math(n / i)));
	}
	printf("%lld\n" , ans);
}
int main()
{
	freopen("chord.in" , "r" , stdin);
	freopen("chord.out" , "w" , stdout);
	int C , t; scanf("%d%d" , &C , &t);
	while (t --) solve();
	return 0;
}
