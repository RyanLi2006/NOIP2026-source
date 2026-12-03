#include<bits/stdc++.h>
using namespace std;

const int P = 1000000007;
int a[7], b[7], n, c[7];
map<int, int> mp;

long long ksm(long long d, long long z)
{
	long long r = 1;
	while(z)
	{
		if(z % 2) r = r * d % P;
		d = d * d % P;
		z /= 2;
	}
	return r;
}

bool check()
{
	for(int i = 1; i <= n; i++)
	{
		if(b[i] + i != n + 1) return 0;
	}
	return 1;
}

void dfs(int x)
{
	if(x == n + 1)
	{
		int cnt = 0, cur = 0;
		for(int i = 1; i <= n; i++)
		{
			cnt += c[i] * ksm(7, i - 1);
			cur += c[i];
		}
		mp[cnt] = cur + 1;
		return;
	}
	dfs(x + 1);
	for(int i = 1; i <= n; i++)
	{
		for(int j = 1; j <= n; j++)
		{
			if(i <= x && x <= j)
			{
				for(int k = i; k <= j; k++) c[k] = x;
				dfs(x + 1);
			}
		}
	}
}

void solve()
{
	int p;
	cin >> n >> p;
	for(int i = 1; i <= n; i++) cin >> a[i];
	for(int i = 1; i <= n; i++) b[i] = n + 1 - i;
	while(1)
	{
		next_permutation(b + 1, b + n + 1);
		for(int j = 1; j <= n; j++) c[j] = a[j];
		dfs(1);
		if(check()) break;
	}
	long long ans = 0;
	for(int i = 0; i <= ksm(7, 7); i++)
	{
		if(mp[i] == 0) continue;
		ans = (ans + ksm(p, mp[i] - 1)) % P;
		mp[i] = 0;
	}
	cout << ans<<endl;
}

int main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while(t--) solve();
 } 
