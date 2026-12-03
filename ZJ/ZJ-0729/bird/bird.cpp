#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
const int N = 5e3+10, MOD = 1e9+7;
int C;
int n, p;
int a[N];
int vis[1000010], ans;
int power(int a, int b)
{
	int res = 1;
	while(b)
	{
		if(b & 1) (res *= a) %= MOD;
		b >>= 1;
		(a *= a) %= MOD;
	}
	return res;
}
void dfs(int s, int sum)
{
	vis[s] = 1;
	(ans += power(p, sum)) %= MOD;
	int x[10] = {};
	int t = s;
	for(int i = n; i >= 1; i--)
	{
		x[i] = t % 10;
		t /= 10;
	}
//	for(int i = 1; i <= n; i++ )
//		cout << x[i] << ' ';
//	cout << endl;
	for(int i = 1; i <= n; i++)
	{
		for(int l = 1; l <= i; l++)
		{
			for(int r = i; r <= n; r++)
			{
				int b[10] = {};
				memcpy(b, x, sizeof x);
				for(int k = l; k <= r; k++) b[k] = i;
				int nxt = 0, nsm = 0;
				for(int k = 1; k <= n; k++) nxt = nxt * 10 + b[k], nsm += b[k];
				if(vis[nxt]) continue;
				dfs(nxt, nsm);
			}
		}
	}
}
void calc()
{
	memset(vis, 0, sizeof vis);
	cin >> n >> p;
	int st = 0, sm = 0;
	for(int i = 1; i <= n; i++) cin >> a[i], st = st * 10 + a[i], sm += a[i];
	ans = 0;
	dfs(st, sm);
	cout << ans << endl;
}
signed main()
{
	ios::sync_with_stdio(0); cin.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int T;
	cin >> C >> T;
	while(T--) calc();
	return 0;
}//~12:30
