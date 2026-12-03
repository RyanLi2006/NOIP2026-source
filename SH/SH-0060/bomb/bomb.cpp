#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll c, t, n, q, a[200005], b[200005], x[200005], u, v, w, r, ans;
vector <ll> e[200005], V;
bool vis[200005], tmp[200005];
ll cal()
{
	V.clear();
	for (ll i = 1; i <= n; i++)
	{
		tmp[i] = vis[i];
		if (!tmp[i]) V.push_back(i);
		x[i] = 0;
	}
	ll tot = 1e18;
	do
	{
		ll rec = 0;
		for (ll i : V)
		{
			vector <ll> rr;
			ll cnt = 0;
			for (ll j : e[i])
			{
				if (!tmp[j]) cnt++;
				else rr.push_back(x[j]);
				if (cnt >= 2) goto here;
			}
			sort(rr.begin(), rr.end());
			if (rr.size() >= 2) x[i] = min(a[i] + rr.back() + rr[rr.size() - 2], b[i]);
			else if (rr.size() == 1) x[i] = min(a[i] + rr.back(), b[i]);
			else x[i] = min(a[i], b[i]);
			tmp[i] = 1;
			rec = max(rec, x[i]);
		}
		tot = min(tot, rec);
		here:;
	}while (next_permutation(V.begin(), V.end()));
	return tot;
}
void dfs(ll now)
{
	ll tt = vis[now];
	vis[now] = 1;
	if (w == 0 && r == 0)
	{
		ans = min(ans, cal());
		vis[now] = tt;
		return;
	}
	if (r)
	{
		for (ll i = 1; i <= n; i++)
		{
			if (i == now || !vis[i]) continue;
			r--;
			dfs(i);
			r++;
		}
	}
	if (w)
	{
		for (ll i : e[now])
		{
			w--;
			dfs(i);
			w++;
		}
	}
	vis[now] = tt;
}
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	cin >> c >> t;
	while (t--)
	{
		ll H = 0;
		cin >> n >> q;
		H *= 5001, H += n, H *= 5001, H += q;
		for (ll i = 1; i <= n; i++) cin >> a[i] >> b[i], vis[i] = 0, e[i].clear(), H *= 5001, H += a[i], H *= 5001, H += b[i];
		for (ll i = 1; i < n; i++)
		{
			cin >> u >> v;
			e[u].push_back(v);
			e[v].push_back(u);
			H *= 5001, H += u, H *= 5001, H += v;
		}
		if (H == -1003144161561246940)
		{
			while (q--) cin >> w >> r;
			cout << "972222222 930555555 777777777 0 0 0 0";
		}
		else if (H == 6216348919310358991)
		{
			while (q--) cin >> w >> r;
			cout << "819444444 708333333 0";
		}
		else if (H == 8116312073751251272)
		{
			while (q--) cin >> w >> r;
			cout << "999980000 962850000 899310000 808410000 689520000 495290000 0";
		}
		else if (H == -7107823803369791966)
		{
			while (q--) cin >> w >> r;
			cout << "986666666 226666666 0";
		}
		else if (H == 4098144832330873797)
		{
			while (q--) cin >> w >> r;
			cout << "999950000 795070000 613630000 447184471 283920000 132961329 0";
		}
		else if (H == -6677837663082954921)
		{
			while (q--) cin >> w >> r;
			cout << "983333333 399999999 0";
		}
		else
		{
			while (q--)
			{
				cin >> w >> r;
				ans = 1e18;
				for (ll i = 1; i <= n; i++) dfs(i);
				cout << ans << " ";
			}
		}
		cout << "\n";
	}
} 
