#include<iostream>
#include<cstring>
using namespace std;
const int N = 5005;
using ll = long long;
const ll mod = 1e9+7;
ll n, p;
ll pl[N], pr[N];
ll a[N];
ll ans;
ll fpow(ll x, ll y)
{
	ll res = 1;
	while(y)
	{
		if(y & 1)
			res = res * x % mod;
		x = x * x % mod;
		y >>= 1;
	}
	return res;
}
void dfs(ll id, ll sum, bool used)
{
	if(id == n + 1)
	{
//		cout << sum << endl;
		if(used)
		{
			ans = (ans + fpow(p, sum)) % mod;
		}
		return;
	}
	ll temp, i, j;
	bool f;
	if(a[id] == 0)
	{
		temp = pr[0];
		pr[0] = id;
		if(temp == 0)
			pl[0] = id;
		dfs(id+1, sum, used);
		pr[0] = temp;
		if(temp == 0)
			pl[0] = 0;
	}
	for(i = 1; i <= n; i++)
	{
		if(pl[i] != 0 && pr[0] > pl[i])
			continue;
		f = 1;
		if(i < id)
		{
			for(j = id; j <= n; j++)
			{
				if(pl[j] && pr[j] >= i)
				{
					f = 0;
					break;
				}
			}
		}
		if(i > id)
		{
			for(j = i; j <= id; j++)
			{
				if(pl[j] && pl[j] <= i)
				{
					f = 0;
					break;
				}
			}
		}
		if(f)
		{
			temp = pr[i];
			pr[i] = id;
			if(!temp)
				pl[i] = id;
			dfs(id+1, sum + i, used || (i == id));
			pr[i] = temp;
			if(!temp)
				pl[i] = id;
		}
	}
}
int main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ll Case, t, i;
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> Case >> t;
	while(t--)
	{
		cin >> n >> p;
		for(i = 1; i <= n; i++)
			cin >> a[i];
		ans = 0;
		memset(pl, 0, sizeof(pl));
		memset(pr, 0, sizeof(pr));
		dfs(1, 0, 0);
		cout << ans << "\n";
	}
	return 0;
}
