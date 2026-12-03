#include <bits/stdc++.h>
using namespace std;
const int MAXN = 11,p1 = 322771,p2 = 13331,mod1 = 998244353,mod2 = 1e9 + 7,mod = 1e9 + 7;
int a[MAXN],n;
long long powp[100005];
map <pair<long long,long long>,bool> mp;
long long ans = 0;
inline bool gethash()
{
	long long H1 = 0,H2 = 0,sum = 0;
	for (int i = 1; i <= n; i++)
	{
		sum += a[i];
		(H1 *= p1) %= mod1;
		(H1 += a[i]) %= mod1;
		(H2 *= p2) %= mod2;
		(H2 += a[i]) %= mod2;
	}
	pair <long long,long long> P = make_pair(H1,H2);
	if (mp[P]) return true;
	mp[P] = true;
	(ans += powp[sum]) %= mod;
	return false;
}
inline void dfs()
{
	if (gethash()) return ;
	for (int i = 1; i <= n; i++)
	{
		for (int j = i; j <= n; j++)
		{
			for (int x = i; x <= j; x++)
			{
				int tmp[n + 2];
				for (int l = 1; l <= n; l++) tmp[l] = a[l];
				for (int l = i; l <= j; l++) a[l] = x;
				dfs();
				for (int l = 1; l <= n; l++) a[l] = tmp[l];
			}
		}
	}
}
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int C,T,p;
	cin >> C >> T;
	while (T--)
	{
		cin >> n >> p;
		powp[0] = 1;
		for (int i = 1; i <= n * n + 1; i++) powp[i] = 1ll * powp[i - 1] * p % mod;
		for (int i = 1; i <= n; i++) cin >> a[i];
		ans = 0;
		mp.clear();
		dfs();
		cout << ans << '\n';
	}
	return 0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0
*/
