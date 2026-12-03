#include <bits/stdc++.h>
#define ll long long
#define in __int128
using namespace std;

const int N = 2e5 + 10;

int n,q,w[N * 5],r[N * 5],tot,head[N],to[N << 1],a[N],b[N],nxt[N << 1],sum[N];

void add(int x,int y) {to[tot] = y,nxt[tot] = head[x],head[x] = tot ++;}

void solve()
{
	cin >> n >> q;
	tot = 0;
	for(int i = 1;i <= n;++ i) head[i] = -1;
	for(int i = 1;i <= n;++ i) cin >> a[i] >> b[i];
	for(int i = 1,u,v;i <= n;++ i) cin >> u >> v,add(u,v),add(v,u);
	ll ans = 0;
	for(int i = 1;i <= n;++ i) ans = max(ans,b[i] * 1ll);
	for(int i = 1;i <= q;++ i)
	{
		cout << ans << "\n";
	}
	return;
}

signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int C,T;
	cin >> C >> T;
	while(T --) solve();
	return 0;
}

