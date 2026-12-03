#include <bits/stdc++.h>
#define int long long
#define V vector
#define pb push_back
#define pii pair<int, int>
#define x first
#define y second
#define INF ((int)1e18)
using namespace std;

const int maxn = 5e5;
const int maxq = 5e5;

int ERR_T = 0;

int n, q;
int a[maxn+5];
int x[maxn+5];
int f[maxn+5];
int lt[maxn+5];
int rt[maxn+5];

int getans(int b, int y, int t)
{
//	if(ERR_T) printf("getans %lld %lld %lld\n", b, y, t);
	int to = lower_bound(x, x+n+2, y)-x;
	if(t < x[to]-y) return b;
	t -= x[to]-y;
	int nl, nr, fx;
	if(b >= a[to])
		b += a[to], fx = 0, nl = to, nr = to, y = x[to];
	else
	{
		fx = 1, y = x[to], --to;
		if(t < y-x[to])
			return b;
		t -= abs(y-x[to]);
		if(b >= a[to])
			b += a[to], nl = to, nr = to, y = x[to];
		else return b;
	}
	
//	if(ERR_T) printf("atk: %lld, now: %lld, kd: [%lld, %lld], time: %lld\n", b, y, nl, nr, t);
	
	int cnt = 0, lstb = -1;
	while(1)
	{
		++cnt;
		if(lstb != b) cnt = 0;
		lstb = b;
		if(cnt >= 3) return b;
//		if(ERR_T) printf("atk: %lld, now: %lld, kd: [%lld, %lld], time: %lld\n", b, y, nl, nr, t);
		if(fx == 0)
		{
			if(t < abs(x[nr]-y))
				return b;
			t -= abs(x[nr]-y);
			y = x[nr];
			while(1)
			{
//				if(ERR_T) printf("a atk: %lld, now: %lld, kd: [%lld, %lld], time: %lld\n", b, y, nl, nr, t);
				int to = rt[nr];
				if(t < (x[to]-y))
				{
					int ed = lower_bound(x, x+n+1, y+t+1)-x-1;
					b += f[ed]-f[nr];
					
					nr = ed;
//					if(ERR_T) printf("A atk: %lld, now: %lld, kd: [%lld, %lld], time: %lld\n", b, y, nl, nr, t);
					return b;
				}
				else
				{
					t -= abs(x[to]-y);
					b += f[to-1]-f[nr];
					
					y = x[to];
					nr = to-1;
					if(b < a[to])
					{
						fx = 1;
						break;
					}
					else
					{
						nr = to;
						b += a[to];
						
					}
				}
			}
		}
		else
		{
			if(t < abs(x[nl]-y))
				return b;
			t -= abs(x[nl]-y);
			y = x[nl];
			while(1)
			{
//				if(ERR_T) printf("b atk: %lld, now: %lld, kd: [%lld, %lld], time: %lld\n", b, y, nl, nr, t);
				int to = lt[nl];
				if(t < abs(x[to]-y))
				{
					int ed = lower_bound(x, x+n+1, y-t)-x;
					b += f[nl-1]-f[ed-1];
					
					nl = ed;
//					if(ERR_T) printf("B atk: %lld, now: %lld, kd: [%lld, %lld], time: %lld\n", b, y, nl, nr, t);
					return b;
				}
				else
				{
					t -= abs(x[to]-y);
					b += f[nl-1]-f[to];
					nl = to + 1;
					y = x[to];
					if(b < a[to])
					{
						fx = 0;
						break;
					}
					else
					{
						nl = to;
						b += a[to];
					}
				}
			}
		}
	}
}

int st[maxn+5][25];
int qmax(int l, int r)
{
	int s = __lg(r-l+1);
	int ans = max(st[l][s], st[r-(1<<s)+1][s]);
	
//	int nans = -1;
//	for(int i = l; i <= r; ++i)
//		nans = max(nans, st[i][0]);
//	assert(ans == nans);
	
	return ans;
}

int ans[maxn+5];
int solve(int T)
{
	cin >> n >> q;
	for(int i = 1; i <= n; ++i)
		cin >> a[i],
		f[i] = f[i-1] + a[i],
		st[i][0] = a[i];
	a[0] = a[n+1] = INF;
	st[0][0] = st[n+1][0] = INF;
	for(int j = 1; j < 25; ++j)
		for(int i = 0; i <= n+1; ++i)
			st[i][j] = max(st[i][j-1], st[min(i+(1<<j-1), n+1)][j-1]);
	for(int i = 1; i <= n; ++i)
	{
		int l = 0, r = i-1;
		while(l <= r)
		{
			int mid = l + r >> 1;
			if(qmax(mid, i-1) > 2*a[i])
				l = mid + 1;
			else r = mid - 1;
		}
		lt[i] = r;
	}
	for(int i = 1; i <= n; ++i)
	{
		int l = i+1, r = n+1;
		while(l <= r)
		{
			int mid = l + r >> 1;
			if(qmax(i+1, mid) > 2*a[i])
				r = mid - 1;
			else l = mid + 1;
		}
		rt[i] = l;
	}
	
	for(int i = 1; i <= n; ++i)
		cin >> x[i];
	x[n+1] = INF, x[0] = -INF;
	
//	for(int i = 1; i <= n; ++i)
//		cout << ' ' << lt[i]; cout << '\n';
//	for(int i = 1; i <= n; ++i)
//		cout << ' ' << rt[i]; cout << "\n\n";
	
//	if(T == ERR_T)
//	{
//		cerr << n << ' ' << q << '\n';
//		for(int i = 1; i <= n; ++i)
//			cerr << a[i] << " \n"[i==n];
//		for(int i = 1; i <= n; ++i)
//			cerr << x[i] << " \n"[i==n];
//	}
	for(int i = 1; i <= q; ++i)
	{
		int b, y, t;
		cin >> b >> y >> t;
//		if(T == ERR_T)
//			cerr << b << ' ' << y << ' ' << t << '\n';
		ans[i] = getans(b, y, t);
		
//		if(ERR_T) printf("ans = %lld\n\n", ans[i]);
	}
	for(int i = 1; i <= q; ++i)
		cout << ans[i] << " \n"[i==q];
	
	
	return 0;
}

/*
0 1
6 3
8 1 2 8 1 1
-6 -4 -2 0 2 4
3 -3 1000
4 -3 1000
5 -3 1000

6 7 16
*/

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
4 5 1000000000000000

*/

signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);

	int c, T;
	cin >> c >> T;
	for(int i = 1; i <= T; ++i)
		solve(i);

	return 0;
}
/*
cd documents

brave.exe < brave1.in > brave1.out
brave.exe < brave2.in > brave2.out
brave.exe < brave3.in > brave3.out
brave.exe < brave4.in > brave4.out
brave.exe < brave5.in > brave5.out
brave.exe < brave6.in > brave6.out
brave.exe < brave7.in > brave7.out
brave.exe < brave8.in > brave8.out
brave.exe < brave9.in > brave9.out
brave.exe < brave10.in > brave10.out

fc brave1.out brave1.ans
fc brave2.out brave2.ans
fc brave3.out brave3.ans
fc brave4.out brave4.ans
fc brave5.out brave5.ans
fc brave6.out brave6.ans
fc brave7.out brave7.ans
fc brave8.out brave8.ans
fc brave9.out brave9.ans
fc brave10.out brave10.ans
*/