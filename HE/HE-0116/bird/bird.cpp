#include <bits/stdc++.h>
#define ll long long
#define in __int128
using namespace std;
const int N = 5010,mod = 1e9 + 7;
int C;
int n,p;
ll ans;
int a[N],b[N];
int ksm(int x,int y)
{
	int res = 1;
	while(y)
	{
		if(y & 1) res = 1ll * res * x % mod;
		x = 1ll * x * x % mod;
		y >>= 1;
	}
	return res;
}
void dfs(int x)
{
	if(x == n + 1)
	{
		ll cnt = 0;
		for(int i = 1;i <= n;++ i)
		{
			if(b[i] != a[i] && b[i] != i)
			{
				if(b[i] < i && b[i - 1] > b[i]) return;
				if(b[i] > i && b[i + 1] < b[i]) return;
			}
			cnt += b[i];
		}
		ans = (ans + ksm(p,cnt)) % mod;
//		cout << cnt << "\n";
		return;
	}
	b[x] = a[x];
	dfs(x + 1);
	for(int i = 1;i <= n;++ i)
	{
		if(i != a[x])
		{
			b[x] = i;dfs(x + 1);
		}
	}
}
void solve()
{
	ans = 0;
	cin >> n >> p;a[n + 1] = b[n + 1] = 0;
	for(int i = 1;i <= n;++ i) cin >> a[i];
	dfs(1);
	cout << ans << "\n";
	return;
}

signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int T;
	cin >> C >> T;
	while(T --) solve();
	return 0;
}

