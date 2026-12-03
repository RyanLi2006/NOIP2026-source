#include <bits/stdc++.h>
using namespace std;
typedef unsigned long long ll;
int c , t , a , b , k , cnt;
ll num1 , res;
bool f[40005];
vector <int> pri;
pair<ll , int> p[55];
void init()
{
	for (int i = 2;i <= 40000;i ++)
	{
		if  (!f[i]) pri.push_back(i);
		for (auto j : pri)
		{
			if  (i * j > 40000) break;
			f[i * j] = 1;
			if  (i % j == 0) break;
		}
	}
}
ll gcd(ll a , ll b)
{
	if  (!b) return a;
	return gcd(b , a % b);
}
ll lcm(ll a , ll b)
{
	return a / gcd(a , b) * b;
}
void dfs(int x , ll num)
{
	if  (x == cnt + 1)
	{
		num1 = (num - a % num) % num;
		res = min(res , lcm(b + num1 , a + num1));
		return;
	}
	dfs(x + 1 , num);
	for (int j = 1;j <= p[x].second;j ++)
	{
		num *= p[x].first;
		dfs(x + 1 , num);
	}
}
void solve()
{
	cin >> a >> b;
	if  (a == b)
	{
		cout << a << "\n";
		return; 
	}
	if  (a > b) swap(a , b);
	k = b - a, cnt = 0 , res = 9e18;
	if  (k == 1)
	{
		res = (ll)a * b;
		cout << res << "\n";
		return;
	}
	for (auto x : pri)
	{
		if  (k < 40000 && !f[k] && k != 1)
		{
			p[++ cnt] = {(ll)k , 1};
			k = 1;
			break;
		}
		if  (k % x == 0)
		{
			p[++ cnt] = {(ll)x , 0};
			while (k % x == 0)
			{
				k /= x;
				++ p[cnt].second;
			}
		}
	}
	if  (k != 1ll) p[++ cnt] = {(ll)k , 1};
	dfs(1 , 1);
	cout << res << "\n";
}
int main()
{
	freopen("chord.in" , "r" , stdin);
	freopen("chord.out" , "w" , stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	init();
	while (t --) solve();
	return 0;
}
