#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll MAXN = 505,mod = 1000000007;
inline ll read()
{
	char c = getchar();ll ret = 0,cr = 1;
	while(c < '0' || c > '9')
	{
		if(c == '-') cr = -1;
		c = getchar();
	}
	while(c >= '0' && c <= '9') ret = (ret << 1) + (ret << 3) + c - '0',c = getchar();
	return ret * cr;
}
ll C,T,n,p,a[5005],ans,pw[500005];
map<ll,ll> mp;
void dfs(ll gs)
{
	if(mp[gs]) return;
	mp[gs] = 1;
	vector<ll> tv;
	for(ll i = 1;i <= n;i++)
		tv.push_back(gs % 10),gs /= 10;
	reverse(tv.begin(),tv.end());
	ll sum = 0;
	for(ll i = 0;i < n;i++) sum += tv[i];
	ans += pw[sum];
	for(ll l = 1;l <= n;l++)
		for(ll r = l;r <= n;r++)
			for(ll i = l;i <= r;i++)
			{
				vector<ll> hv = tv;
				for(ll k = l;k <= r;k++) hv[k - 1] = i;
				ll tmp = 0;
				for(ll k = 0;k < n;k++) tmp = tmp * 10 + hv[k];
				dfs(tmp);
			}
}
void solve()
{
	mp.clear();
	scanf("%lld%lld",&n,&p),ans = 0;
	pw[0] = 1;
	for(ll i = 1;i <= n * n;i++) pw[i] = pw[i - 1] * p % mod;
	ll s0 = 0;
	for(ll i = 1;i <= n;i++) scanf("%lld",&a[i]),s0 = s0 * 10 + a[i];
	dfs(s0);
	printf("%lld\n",ans);
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	C = read(),T = read();
	while(T--) solve();
	return 0;
}