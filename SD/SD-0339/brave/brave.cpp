#include<iostream>
#include<cstdio>
#define int long long
using namespace std;

const int MAXN = 5e5+55, MAXQ = 6e5+55, INF = 100000000000000000ll;
int c, t, n, q;
int a[MAXN], x[MAXN], b, y, R;
int s[MAXN], d[MAXN];

int abs(int x)
{
	if(x >= 0) return x;
	return -x;
}

void solveC()
{
	for(int i = 1;i <= n;i++) s[i] = s[i-1] + a[i];
	for(int i = 1;i <= n;i++) d[i] = max(d[i-1], a[i] - s[i-1]);
	while(q--)
	{
		cin >> b >> y >> R;
		if(b < a[1] || x[1] - y > R)
		{
			cout << b << " ";
			continue;
		}
		int l = 1, r = n + 1, mid, res;
		d[n+1] = INF;
		while(l < r)
		{
			mid = (l + r) >> 1;
			if(d[mid] <= b) l = mid + 1;
			else r = mid;
		}
		res = l - 1;
		l = 1, r = n + 1;
		x[n+1] = INF;
		while(l < r)
		{
			mid = (l + r) >> 1;
			if(x[mid] - y <= R) l = mid + 1;
			else r = mid;
		}
//		printf("%lld %lld\n", res, l);
		res = min(n, min(res, l - 1));
//		cerr << res << " " << b << " " << d[res] << " " << R << " " << x[res] - y << endl;
//		if(x[res] - y > R && d[res] > b) cerr << "yes" << endl;
//		res++;
//		cerr << res << " " << b << " " << d[res] << " " << R << " " << x[res] - y << endl;
//		if(x[res] - y <= R && d[res] <= b) cerr << "yes" << endl;
		cout << s[res] + b << " ";
	}
	return;
}

void solve()
{
	while(q--)
	{
		cin >> b >> y >> R;
		int nxt = -1, lst;
		int l, r;
		for(int i = 1;i <= n;i++)
		{
			if(x[i] >= y)
			{
				nxt = i;
				break;
			}
		}
//		cerr << nxt << " ";
		if(nxt == -1)
		{
			cout << b << " ";
			continue;
		}
		if(x[nxt] - y > R)
		{
			cout << b << " ";
			continue;
		}
		if(a[nxt] > b)
		{
			R -= x[nxt] - y;
			nxt--;
			if(x[nxt] - y > R || a[nxt] > b)
			{
				cout << b << " ";
				continue;
			}
			else
			{
				R -= x[nxt] - y;
				b += a[nxt];
				l = nxt, r = nxt, lst = x[nxt];
				if(l == 1)
				{
					cout << b << " ";
					continue;
				}
				else nxt = l - 1;
			}
		}
		else
		{
			R -= x[nxt] - y;
			b += a[nxt];
			l = nxt, r = nxt, lst = x[nxt];
			if(r == n)
			{
				cout << b << " ";
				continue;
			}
			else nxt = r + 1;
		}
		bool flag = false;
		while(R > 0)
		{
			if(a[nxt] > b)
			{
				if(flag) break;
				flag = true;
				if(nxt == r + 1)
				{
					if(l == 1) break;
					else
					{
						R -= abs(x[nxt] - lst);
						lst = x[nxt];
						nxt = l - 1;
					}
				}
				else if(nxt == l - 1)
				{
					if(r == n) break;
					else
					{
						R -= abs(x[nxt] - lst);
						lst = x[nxt];
						nxt = r + 1;
					}
				}
			}
			else
			{
				flag = false;
				if(R >= abs(x[nxt] - lst))
				{
					R -= abs(x[nxt] - lst);
					lst = x[nxt];
					b += a[nxt];
					if(nxt == r + 1)
					{
						if(r == n) break;
						else r++, nxt++;
					}
					else if(nxt == l - 1)
					{
						if(l == 1) break;
						else l--, nxt--;
					}
				}
				else break;
			}
		}
		cout << b << ' ';
	}
}

signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> t;
	while(t--)
	{
		cin >> n >> q;
		for(int i = 1;i <= n;i++) cin >> a[i];
		for(int i = 1;i <= n;i++) cin >> x[i];
		if(c >= 15 && c <= 17) solveC();
		else solve();
		cout << '\n';
	}
	return 0;
}

/*
0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000


3 1
17 12 100 4
*/
