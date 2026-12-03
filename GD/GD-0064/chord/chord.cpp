#include <bits/stdc++.h>
#define int long long
using namespace std;
int Gcd (int x , int y)
{
	if (y == 0) return x;
	return Gcd (y , x % y);
}
int Lcm (int x , int y)
{
	return x * y / Gcd (x , y);
}
int n , m , ans;
void calc (int x)
{
	int w = ((n - 1) / x + 1) * x - n;
	ans = min (ans , Lcm (n + w , m + w));
}
void solve ()
{
	cin >> n >> m;
	if (n < m) swap (n , m);
	ans = Lcm (n , m);
	int c = n - m;
	for (int i = 1;i * i <= c;i ++) if (c % i == 0) calc (i) , calc (c / i);
	cout << ans << '\n';
}
signed main ()
{
	freopen ("chord.in" , "r" , stdin);
	freopen ("chord.out" , "w" , stdout);
	ios::sync_with_stdio (0);
	cin.tie (0) , cout.tie (0);
	int T;
	cin >> T >> T;
	while (T --) solve ();
	return 0;
}
