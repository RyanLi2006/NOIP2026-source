#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod = 1e9 + 7, N = 5005;
int a[N], b[N];int n, p;
int qpow(int x, int y)
{
	int res = 1;
	while(y)
	{
		if(y % 2)res = (res * x) % mod;
		x = x * x % mod;
		y /= 2;
	}
	return res;
}
bool check()
{
	for(int i=1; i<=n; i++)if(a[i] != b[i] && b[i] == 0)return 0;
	for(int i=1; i<=n; i++)
		for(int j=i+1; j<=n; j++)
			if((b[i] != a[i] || b[j] != a[j]) && b[i] > j && b[j] < i)return 0;
	return 1;
}
int ans = 0;
int sum()
{
	int cnt =0;
	for(int i=1; i<=n; i++)cnt += b[i];
	return cnt;
}
inline void dfs(int x)
{
	if(x == n)
	{
		if(check())ans = (ans + qpow(sum(), p)) % mod;
		return;
	}
	for(int i=0; i<=n; ++i)b[x+1] = i, dfs(x+1);
}
signed main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while(t--)
	{
		cin >> n >> p;
		for(int i=1; i<=n; i++)cin >> a[i];
		ans = 0;
		dfs(0);
		cout << ans << '\n';
	}
	return 0;
}
// what a big surprise lol
// I thought I'm going to be dead before 1:00
// thanks very much
// lol
// byebye Oi probable?
/*
freopen
froeopen
freopen("bird.in","r",stdout)
freopen("bird.out","w",stdin)
lfmao
*/