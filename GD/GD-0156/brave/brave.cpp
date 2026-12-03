#include <bits/stdc++.h>
#define ll long long
#define PII pair<int, int>
#define i128 __int128
#define vi vector<int>
using namespace std;
const int maxn = 1e6 + 5;
ll c, t, n, q, posr, posl;
ll b, y, ti, res;
ll a[maxn], x[maxn];
ll f[30][maxn], s[maxn];
bool d = 1;
ll query(int l, int r)
{
	int k = __lg(r - l + 1);
	return max(f[k][l], f[k][r - (1 << k) + 1]);
}
void check()
{
	if(d)
	{
		res += x[posr] - y;
		y = x[posr];
		if(b < a[posr]) {d = 0; return;}
		if(res > ti) return; 
		ll l = posr, r = n, ans = posr;
		while(l <= r)
		{
			int mid = l + r >> 1;
			if(b >= query(l, mid) && x[mid] - y + res <= ti) ans = mid, l = mid + 1;
			else r = mid - 1; 
		}
		res += x[ans] - y;
		y = x[ans];
		b += s[ans] - s[posr - 1];
		posr = ans + 1;
	}
	else
	{
		ll l = 1, r = posl, ans = posl;
		res += y - x[posl];
		y = x[posl];
		if(b < a[posl]) {d = 1; return;}
		if(res > ti) return;
		while(l <= r)
		{
			int mid = l + r >> 1;
			if(b >= query(mid, r) && y - x[mid] + res <= ti) ans = mid, r = mid - 1;
			else l = mid + 1; 
		}
		res += y - x[ans];
		y = x[ans];
		b += s[posl] - s[ans - 1];
		posl = ans - 1;
	}
}
void solve()
{
	cin >> n >> q;
	for(int i = 0; i <= 20; i++) for(int j = 1; j <= n; j++) f[i][j] = 0;
	for(int i = 1; i <= n; i++) cin >> a[i], f[0][i] = a[i], s[i] = s[i - 1] + a[i];
	for(int i = 1; i <= n; i++) x[i] = 0, cin >> x[i];
	x[0] = -1e10, x[n + 1] = 1e10;
	for(int i = 1; i <= 20; i++) for(int j = 1; j + (1 << i) - 1 <= n; j++) f[i][j] = max(f[i - 1][j], f[i - 1][j + (1 << (i - 1))]);
	while(q--)
	{
		cin >> b >> y >> ti;
		posr = upper_bound(x, x + n + 2, y) - x, posl = posr - 1;
		d = 1;
		res = 0;
		while(((d && posr <= n) || (!d && posl)) && res <= ti) 
		{
			check();
			if((b < a[posl] && b < a[posr])) break;
		}
		cout << b;
		if(q) cout << ' ';
	}
	cout << '\n';
}
int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin >> c >> t;
	while(t--) solve();
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 10000000000000
fc brave.out brave.ans
*/
