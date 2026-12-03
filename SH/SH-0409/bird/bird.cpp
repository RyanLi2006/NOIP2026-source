#include <bits/stdc++.h>
using namespace std;
#define ll long long
const ll N = 5010, mod = (ll)1e9 + 7;
ll c, n, p, ret, flag[N], a[N], b[N], pre[N], nxt[N], mp[200010];
ll qpow(ll a, ll b, ll ret = 1) { while (b) { if (b&1) ret = ret*a%mod; a = a*a%mod, b >>= 1; } return ret; }
ll calch()
{
	ll hsh = 0, pw = 1;
	for (ll i = 1; i <= n; i++) hsh += pw*b[i], pw *= 7;
	return hsh;
}
void dfs(ll dep)
{
	if (dep == n+1)
	{
		if (mp[calch()]) return ;
		for (ll i = 1; i <= n; i++)
		{
			if (flag[i]) continue;
			if (flag[b[i]]) return ;
			if (b[i] > i && b[b[i]] <= i) return ;
			if (b[i] < i && b[b[i]] >= i) return ;
		}
		ll sum = 0;
		for (ll i = 1; i <= n; i++) sum += b[i];
//		printf("\n");
		ret += qpow(p, sum), ret %= mod, mp[calch()] = 1;
		return ;
	}
	if (flag[dep]) b[dep] = a[dep], dfs(dep+1);
	else for (ll i = pre[dep]; i <= nxt[dep]; i++) b[dep] = i, dfs(dep+1);
}
void solve()
{
	scanf("%lld%lld", &n, &p), ret = 0;
	for (ll i = 1; i <= n; i++) scanf("%lld", &a[i]);
	memset(mp, 0, sizeof(mp));
	for (ll i = 0; i < (1LL<<n); i++)
	{
		for (ll j = 1; j <= n; j++)
		{
			if ((i>>(j-1))&1) flag[j] = 1;
			else flag[j] = 0;
		}
		for (ll j = 1; j <= n; j++)
		{
			pre[j] = nxt[j] = j; if (flag[j]) continue;
			while (pre[j] > 1 && !flag[pre[j]-1]) pre[j]--;
			while (nxt[j] < n && !flag[nxt[j]+1]) nxt[j]++;
		}
		dfs(1);
	}
	printf("%lld\n", ret);
}

int main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ll T = 1; scanf("%lld%lld", &c, &T);
	while (T--) solve();
	return 0;
}
