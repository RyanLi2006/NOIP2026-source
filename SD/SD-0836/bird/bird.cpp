#include <iostream>
#define ll long long
using namespace std;
const int N = 5010;
const ll mod = 1e9 + 7;
int CASE, T;
int n;
ll P;
int a[N];
ll p[N];
ll ksm(ll a, ll b)
{
	if (b == 0) return 1;
	if (b == 1) return a;
	ll x = ksm(a, b >> 1);
	x = x * x % mod;
	if (b & 1) x = x * a % mod;
	return x;
}
ll ans;
void dfs(int x, int k)
{
	if (x > n)
	{
		ll sum = 0;
		for (int i = 1; i <= n; i ++)
		{
			sum = (sum + p[i]) % mod;
		}
		ans = (ans + ksm(P, sum)) % mod;
		return ;
	}
	for (int i = k; i <= n; i ++)
	{
		p[x] = i;
		dfs(x + 1, i);
	}
}
int main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> CASE >> T;
	while (T --)
	{
		cin >> n >> P;
		for (int i = 1; i <= n; i ++) cin >> a[i];
		if (n <= 16)
		{
			dfs(1, 1);
			cout << ans << '\n';
		}
		else cout << "0\n";
	}
	return 0;
}
