#include<bits/stdc++.h>
#define int unsigned long long
using namespace std;

const int N = 5e3 + 53, mod = 1e9 + 7, base = 5003;
int c, t, n, p, a[N], b[N], ans;
bool f[N], fl;
map<int, bool> mp;
int ksm(int x, int y)
{
	if(x == 1) return x;
	int mul = 1;
	while(y)
	{
		if(y & 1) mul = mul * x % mod;
		x = x * x % mod;
		y >>= 1;
	}
	return mul;
}
bool chk()
{
	bool flag = ((b[1] == 3) && (b[2] == 1) && (b[3] == 3));
	for(int i = 1; i <= n; i++) f[i] = 0;
	fl = 0;
	for(int i = 1; i <= n; i++)
	{
		if(b[i] == i)
		{
			fl = f[i] = 1;
			continue;
		}
		if(b[i] == a[i])
		{
			if(a[i] != b[i + 1]) fl = 0;
			f[i] = 1;
			continue;
		}
		if(fl && b[i] < i && f[b[i]]) f[i] = 1;
		else fl = 0;
	}
	fl = 0;
	for(int i = n; i >= 1; i--)
	{
		if(b[i] == i)
		{
			fl = f[i] = 1;
			continue;
		}
		if(b[i] == a[i])
		{
			if(a[i] != b[i + 1]) fl = 0;
			f[i] = 1;
			continue;
		}
		if(fl && b[i] > i && f[b[i]]) f[i] = 1;
		else fl = 0;
		
	}
	for(int i = 1; i <= n; i++)
		if(!f[i]) return 0;
	return 1;
}
void dfs(int s)
{
	if(s > n)
	{
		if(chk())
		{
			int cnt = 0, num = 0;
			for(int i = 1; i <= n; i++) 
			{
				cnt = (cnt + b[i]) % mod;
				num = num * base + b[i];
			}
			if(!mp[num])
			{
				ans += ksm(p, cnt);
				mp[num] = 1;
			}
		}
		return;
	}
	if(!a[s]) 
	{
		b[s] = 0;
		dfs(s + 1);
	}
	for(int i = 1; i <= n; i++) 
	{
		b[s] = i;
		dfs(s + 1);
	}
}

signed main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while(t--)
	{
		cin >> n >> p;
		for(int i = 1; i <= n; i++) cin >> a[i];
		ans = 0;
		dfs(1);
		cout << ans << endl;
		mp.clear();
	}
	return 0;
} 
