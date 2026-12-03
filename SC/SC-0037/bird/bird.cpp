#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 5e3 + 5, mod = 1e9 + 7;
int c, T, att[N];
unordered_map <int, int> mp;
int n, bas, a[N], p[N], ans;

int qpow(int a, int b)
{
	int r = 1;
	
	while(b)
	{
		if(b & 1) r = r * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	
	return r;
}

bool check(int pos, int val)
{
	if(val >= pos) return 1;
	int i;
	
	for(i = val; i < pos; i++)
		if(p[i] >= pos || p[i] == 0 || att[i])
			return 0;
	
	return 1;
}

bool ano(int pos, int val)
{
	if(val >= pos) return 1;
	int i;
	
	for(i = val; i < pos; i++)
		if((p[i] >= pos && !att[i]))
			return 0;
	
	return 1;
}

void dfs(int x, int S, int hash)
{
	int i;
	
	if(x == n + 1)
	{
		if(mp.count(hash)) return;
		mp[hash] = 1;
		ans = (ans + qpow(bas, S)) % mod;
		return;
	}
	
	if(a[x] == 0)
	{
		for(i = 1; i < x; i++)
			if(p[i] >= x)
				break;
		
		if(i == x)
		{
			att[x] = 1;
			p[x] = 0;
			dfs(x + 1, S, (hash * (n + 1) + 0) % mod);
		}
	}
	
	for(i = 1; i <= n; i++)
	{
		if(check(x, i))
		{
			att[x] = 0;
			p[x] = i;
			dfs(x + 1, (S + i) % (mod - 1), (hash * (n + 1) + i) % mod);
		}
		if(a[x] == i && ano(x, i))
		{
			att[x] = 1;
			p[x] = i;
			dfs(x + 1, (S + i) % (mod - 1), (hash * (n + 1) + i) % mod);
		}
	}
}

signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	
	int i;
	cin >> c >> T;
	
	while(T--)
	{
		mp.clear();
		cin >> n >> bas;
		ans = 0;
		
		for(i = 1; i <= n; i++)
			cin >> a[i];
		
		dfs(1, 0, 0);
		cout << ans << "\n";
	}
	return 0;
}

//8 pts TLE 120 min