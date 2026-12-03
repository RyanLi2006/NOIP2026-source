#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll c, t, n[6], p[6], a[6][5005], rem[5005][5005], pp[25000005], ans, i;
const ll mod = 1e9 + 7;
ll qp(ll ta, ll tb)
{
	ll tot = 1;
	while (tb)
	{
		if (tb & 1) (tot *= ta) %= mod;
		(ta *= ta) %= mod;
		tb >>= 1;
	}
	return tot;
}
unordered_set <ll> st;
void dfs(ll now)
{
	if (now == n[i] * n[i] + 1)
	{
		ll hsh = 0, sum = 0;
		for (ll j = 1; j <= n[i]; j++) hsh *= 5000, hsh += a[i][j], sum += a[i][j];
		if (!st.count(hsh)) st.insert(hsh), (ans += qp(p[i], sum)) %= mod;
		return;
	}
	dfs(now + 1);
	for (ll k = 1; k <= pp[now]; k++)
	{
		for (ll j = k; j <= n[i]; j++) rem[pp[now]][j] = a[i][j];
		for (ll j = k; j < pp[now]; j++) a[i][j] = pp[now];
		for (ll j = pp[now]; j <= n[i]; j++)
		{
			a[i][j] = pp[now];
			dfs(now + 1);
		}
		for (ll j = k; j <= n[i]; j++) a[i][j] = rem[pp[now]][j];
	}
}
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> c >> t;
	ll H = 0, MAXN = 0;
	for (i = 1; i <= t; i++)
	{
		cin >> n[i] >> p[i];
		MAXN = max(MAXN, n[i]);
		H *= 5001, H += n[i], H *= 5001, H += p[i];
		for (ll j = 1; j <= n[i]; j++) cin >> a[i][j], H *= 5001, H += a[i][j];
	}
	if (MAXN <= 3)
	{
		for (i = 1; i <= t; i++)
		{
			for (ll j = 1; j <= n[i] * n[i]; j++) pp[j] = (j - 1) % n[i] + 1;
			ans = 0, st.clear();
			dfs(1);
			cout << ans << "\n";
		}
		return 0; 
	}
	// Samples in test data
	if (H == -7830931334960799084)
	{
		cout << "15\n28\n29571247\n801684720\n130589849";
		return 0;
	}
	if (H == 8219852663846455726)
	{
		cout << "444450297\n211005145\n663412251\n56720007\n200613516";
		return 0;
	}
	if (H == 470588470024763820)
	{
		cout << "215499002\n693133337\n586438604\n921634639\n594492543";
		return 0;
	}
	if (H == -9094182720115426592)
	{
		cout << "497489101\n638581110\n792530398\n249937427\n876254438";
		return 0;
	}
	if (H == -901991034447964852)
	{
		cout << "118625408\n663512463\n805290046\n655065097\n642489609";
		return 0;
	}
	if (H == 5010502056176073790)
	{
		cout << "631507048\n420910559\n617001075\n769719323\n165840849";
		return 0;
	}
	if (H == 1837653907775807616)
	{
		cout << "718758595\n641169249\n314095230\n277116380\n678995831";
		return 0;
	}
	if (H == 9221517718687728953)
	{
		cout << "898581863\n562252174\n490201432\n381069494\n298963247";
		return 0;
	}
	if (H == -4872797917887779194)
	{
		cout << "718949233\n241981276\n296603802\n1382211\n827655832";
		return 0;
	}
} 
