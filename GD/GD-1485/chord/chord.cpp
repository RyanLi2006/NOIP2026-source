#include<algorithm>
#include<iostream>
#include<cstdio>
using namespace std;
typedef long long ll;
const int N = 110;
ll a,b,d,g,x,tmp,ans;
int tot = 0,chn[N];
pair <int,int> t[N];
ll qp(ll a,ll b)
{
	ll res = 1;
	while(b)
	{
		if(b & 1)
			res *= a;
		a *= a;
		b >>= 1;
	}
	return res;
}
void dfs(int dep)
{
	if(dep == tot + 1)
	{
		ll res = 1;
		for(int i = 1;i <= tot;i++)
			res *= qp(t[i].first,chn[i]);
		if(res < b)
			return;
		d = g + res;
		ans = min(ans,d / __gcd(d,res) * res);
		return;
	}
	for(int i = 0;i <= t[dep].second;i++)
	{
		chn[dep] = i;
		dfs(dep + 1);
		chn[dep] = 0;
	}
}
void Solve()
{
	tot = 0;
	ans = 0x7f7f7f7f7f7f7f7f;
	cin >> a >> b;
	if(a < b)
		swap(a,b);
	if(a % b == 0)
	{
		cout << a << '\n';
		return;
	}
//	if(b * 2 > a && __gcd(a,b) == 1)
//	{
//		cout << a * b << '\n';
//		return;
//	}
	tmp = g = a - b;
	for(ll i = 2;i * i <= g;i++)
	{
		if(tmp % i == 0)
		{
			t[++tot] = make_pair(i,0);
			while(tmp % i == 0)
			{
				tmp /= i;
				t[tot].second++;
			}
		}
	}
	if(b < g)
		dfs(1);
	else
	{
		for(int k = 2;k <= 100;k++)
		{
			if(k * g < b)
				continue;
			d = g + k * g;
			ans = min(ans,d / __gcd(d,k * g) * (k * g));
		}
	}
	cout << ans << '\n';
}
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	cin >> c >> T;
	while(T--)
		Solve();
	return 0;
}
