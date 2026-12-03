#include<bits/stdc++.h>
#define ll long long
using namespace std;

const int N = 500005, T = 21;
int n, lg[N];
ll st[N][T], st2[N][T], s[N], rs[N], a[N], x[N];

void init()
{
	for(int i = 1; i <= n; i++) st[i][0] = a[i] - s[i - 1];
	for(int i = 1; i < T; i++)
	{
		for(int j = 1; j <= n; j++)
		{
			if(j + (1 << (i - 1)) > n) break;
			st[j][i] = max(st[j][i - 1], st[j + (1 << (i - 1))][i - 1]);
		}
	}
}

void init3()
{
	for(int i = 1; i <= n; i++) st2[i][0] = a[i] - rs[i + 1];
	for(int i = 1; i < T; i++)
	{
		for(int j = 1; j <= n; j++)
		{
			if(j + (1 << (i - 1)) > n) break;
			st2[j][i] = max(st2[j][i - 1], st2[j + (1 << (i - 1))][i - 1]);
		}
	}
}

void init2()
{
	int cnt = 1;
	for(int i = 1; i < N; i++)
	{
		if(i == (1 << cnt)) ++cnt;
		lg[i] = cnt - 1;
	}
 } 

ll mx(int a, int b)
{
	return max(st[a][lg[b - a]], st[b - (1 << lg[b - a]) + 1][lg[b - a]]);
}

ll mx1(int a, int b)
{
	return max(st2[a][lg[b - a]], st2[b - (1 << lg[b - a]) + 1][lg[b - a]]);
}

int cc(ll xx)
{
	int l = 0, r = n + 1;
	while(l + 1 < r)
	{
		int mid = (l + r) / 2;
		if(x[mid] > xx) r = mid;
		else l = mid;
	}
	return r;
}

int cc1(ll xx)
{
	int l = 0, r = n + 1;
	while(l + 1 < r)
	{
		int mid = (l + r) / 2;
		if(x[mid] >= xx) r = mid;
		else l = mid;
	}
	return r;
}

int obby1(ll d, ll xx)
{
	int pl = cc(xx);
	int l = pl - 1, r = n + 1;
	while(l + 1 < r)
	{
		int mid = (l + r) / 2;
		if(mx(pl, mid) <= d) l = mid;
		else r = mid;
	}
	return l;
}

int obby2(ll d, ll xx)
{
	int pl = cc1(xx) - 1;
	int l = 0, r = pl + 1;
	while(l + 1 < r)
	{
		int mid = (l + r) / 2;
		if(mx1(mid, pl) <= d) r = mid;
		else l = mid;
	}
	return r;
}

void work()
{
	ll b, y, r, rc, lc;
	cin >> b >> y >> r;
	int flg = 0, pl = cc(y), f1 = 0, pp = y;
	rc = pl;
	lc = pl - 1;
	while(1)
	{
		if(flg == 0)
		{
			int to = obby1(b - s[rc - 1], pp); 
			if(to == rc - 1)
			{
				if(f1 == 1)
				{
					cout << b << ' ';
					return;
				}
				f1 = 1;
			}
			int cg = cc(y + r) - 1;
			if(cg <= to)
			{
				cout << b + s[cg] - s[rc - 1] << ' ';
				return;
			}
			b += s[to] - s[rc - 1];
			if(to == n)
			{
				cout << b << ' ';
				return;
			}
			flg = 1;
			r -= x[to + 1] - y + 1;
			y = x[to + 1];
			rc = to + 1;
		}
		else
		{
			int to = obby2(b - rs[lc + 1], pp);
			if(to == lc + 1)
			{
				if(f1 == 1)
				{
					cout << b << ' ';
					return;
				}
				f1 = 1;
			}
			int cg = cc1(y - r) + 1;
			if(cg >= to)
			{
				cout << b + rs[cg] - rs[lc + 1] << ' ';
				return;
			}
			b += rs[to] - rs[lc + 1];
			if(to == 1)
			{
				cout << b << ' ';
				return;
			}
			flg = 0;
			r -= y - x[to - 1] + 1;
			y = x[to + 1];
			lc = to - 1;
		}
	}
}

void solve()
{
	int q;
	cin >> n >> q;
	for(int i = 1; i <= n; i++) cin >> a[i];
	for(int i = 1; i <= n; i++) cin >> x[i];
	rs[n + 1] = 0;
	for(int i = n; i > 0; i--) rs[i] = a[i] + rs[i + 1];
	for(int i = 1; i <= n; i++) s[i] = a[i] + s[i - 1];
	s[n + 1] = s[n];
	init();
	init3();
	while(q--) work();
	cout<<endl;
}

int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	init2();
	int c, t;
	cin >> c >> t;
	while(t--) solve();
 } 
