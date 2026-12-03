#include <bits/stdc++.h>
using namespace std;
#define ll long long


ll n, q;
ll pos[500005], att[500005], presum[500005], sufsum[500005], nxtr[500005], nxtl[500005];
ll getpos1(ll r, ll t)
{
	ll tl = r, tr = n + 1;
	ll ans = tl;
	while (tl <= tr)
	{
		ll mid = (tl + tr) / 2;
		if (pos[mid] - pos[r] > t)
		{
			tr = mid - 1;
			ans = mid;
		}
		else
		{
			tl = mid + 1;
		}
	}
	return ans;
}
ll getpos2(ll l, ll t)
{
	ll tl = 0, tr = l;
	ll ans = tr;
	while (tl <= tr)
	{
		ll mid = (tl + tr) / 2;
		if (pos[l] - pos[mid] > t)
		{
			tl = mid + 1;
			ans = mid;
		}
		else
		{
			tr = mid - 1;
		}
	}
	return ans;
}
bool extend(ll &fatt, ll &l, ll &r, ll &ti)
{
	if (ti < 0) return 0;
	ll tl = l, tr = r;
	while (fatt >= att[r])
	{	
		if (ti >= pos[nxtr[r]] - pos[r]) ti -= pos[nxtr[r]] - pos[r], fatt = fatt + presum[nxtr[r] - 1] - presum[r - 1], r = nxtr[r];
		else
		{
			ll fr = getpos1(r, ti);
			fatt += presum[fr - 1] - presum[r - 1];
			return 0;
		}
	}
	ti -= pos[r] - pos[l];	
	if (ti < 0) return 0;
	while (fatt >= att[l])
	{	
		if (ti >= pos[l] - pos[nxtl[l]]) ti -= pos[l] - pos[nxtl[l]], fatt = fatt + sufsum[nxtl[l] + 1] - sufsum[l + 1], l = nxtl[l];
		else
		{
			ll fl = getpos2(l, ti);
			fatt += sufsum[fl + 1] - sufsum[l + 1];
			return 0;
		}
	}
	ti -= pos[r] - pos[l];
	if (ti < 0) return 0;
	if (l == tl && r == tr) return 0;
	return 1;
}
void solve()
{
	cin >> n >> q;
	for (int i = 1; i <= n; i++) cin >> att[i], nxtr[i] = nxtl[i] = 0;
	for (int i = 1; i <= n; i++) cin >> pos[i];
	pos[n + 1] = 4e15;
	att[n + 1] = att[0] = 4e10;
	nxtr[0] = nxtr[n + 1] = n + 1;
	nxtl[0] = nxtl[n + 1] = 0;
	pos[0] = -4e15;
	presum[0] = presum[n + 1] = 0;
	sufsum[0] = sufsum[n + 1] = 0;
	for (int i = 1; i <= n; i++)
	{
		presum[i] = presum[i - 1] + att[i];
	}
	for (int i = n; i >= 1; i--)
	{
		sufsum[i] = sufsum[i + 1] + att[i];
	}
	set<pair<ll, ll>> se;
	se.insert({att[n + 1], n + 1});
	for (int i = n; i >= 1; i--)
	{
		nxtr[i] = (*se.lower_bound({att[i] * 2, 0})).second;
		while (!se.empty() && (*se.begin()).first < att[i]) se.erase(se.begin()); 
		se.insert({att[i], i});
	}
	se.clear();
	se.insert({att[0], n});
	for (int i = 1; i <= n; i++)
	{
		nxtl[i] = n - (*se.lower_bound({att[i] * 2, 0})).second;
		while (!se.empty() && (*se.begin()).first < att[i]) se.erase(se.begin()); 
		se.insert({att[i], n - i});
	}
	
	ll y, fatt, ti;
	for (int i = 1; i <= q; i++)
	{
		cin >> fatt >> y >> ti;
		ll r = lower_bound(pos, pos + 2 + n, y) - pos;
		ll l = r - 1;
		ti -= (pos[r] - y);
		while (extend(fatt, l, r, ti))
		{
			continue;
		}
		cout << fatt << " ";
	}
	cout << "\n";
	return;
}

int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	ll c, t;
	cin >> c >> t;
	while (t--) solve();
	return 0;
}
