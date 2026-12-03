#include<bits/stdc++.h>
#define rep(i, l, r) for(int i = (l), i##KON = (r); i <= i##KON; ++i)
#define per(i, l, r) for(int i = (l), i##KON = (r); i >= i##KON; --i)
#define eb emplace_back
using namespace std;
using ll = long long;
constexpr ll N{500005}, inf{0x3f3f3f3f3f3f3f3f};
ll tid, T, n, q, a[N], x[N], mx[20][N], s[N];
ll solve(ll y, ll cur, ll t)
{
	ll l = lower_bound(x + 1, x + n + 1, cur) - x, r = l - 1;
	// if(l==1)cout<<"K";
	while(1)
	{
		ll nl = l, nr = r, L = l, R = r;
		while(nr < n && a[nr + 1] <= y && x[nr + 1] - cur <= t)
		{
			per(i, 19, 0) if(nr + (1 << i) <= n && mx[i][nr + 1] <= y && x[nr + (1 << i)] - cur <= t)
				nr += 1 << i;
			y += s[nr] - s[r];
			t -= x[nr + 1] - cur;
			cur = x[nr + 1];
			r = nr;
		}
		if(nr == n || x[nr + 1] - cur > t)
			return y;
		t -= x[nr + 1] - cur;
		cur = x[nr + 1];
		while(nl > 1 && a[nl - 1] <= y && cur - x[nl - 1] <= t)
		{
			per(i, 19, 0) if(nl - (1 << i) > 0 && mx[i][nl - (1 << i)] <= y && cur - x[nl - (1 << i)] <= t)
				nl -= 1 << i;
			y += s[l - 1] - s[nl - 1];
			t -= cur - x[nl - 1];
			cur = x[nl - 1];
			l = nl;
		}
		if(nl == 1 || cur - x[nl - 1] > t)
			return y;
		t -= cur - x[nl - 1];
		cur = x[nl - 1];
		if((l == L && r == R) || t <= 0)
			break;
	}
	return y;
}
int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> tid >> T;
	rep(TT, 1, T)
	{
		cin >> n >> q;
		// if(TT==29)cerr<<n<<" "<<q<<endl;
		rep(i, 1, n)
			cin >> a[i], mx[0][i] = a[i];
		rep(i, 1, n)
			s[i] = s[i - 1] + a[i];
		rep(i, 1, n)
			cin >> x[i];
		rep(i, 1, 19) rep(j, 1, n - (1 << i) + 1)
			mx[i][j] = max(mx[i - 1][j], mx[i - 1][j + (1 << (i - 1))]);
		// if(TT==29)
		// {
		// 	rep(i,1,n)cerr<<a[i]<<" \n"[i==n];
		// 	rep(i,1,n)cerr<<x[i]<<" \n"[i==n];
		// }
		rep(i, 1, q)
		{
			ll b, y, r;
			cin >> b >> y >> r;
			// if(TT==29)cerr<<b<<" "<<y<<" "<<r<<endl;
			cout << solve(b, y, r) << " \n"[i == q];
		}
	}
	return 0;
}