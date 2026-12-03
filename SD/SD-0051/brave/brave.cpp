#include <iostream>
#include <cstdio>
#include <set>
#include <queue>
#include <cmath>
#include <algorithm>
#include <list>
#include <map>
#include <ctime>
#include <deque>
#define pii pair<int, int>
#define rep(i, l, r) for(int i = l;i <= r;++ i)
#define per(i, r, l) for(int i = r;i >= l;-- i)
#define ls(x) (x << 1)
#define rs(x) (x << 1 | 1)
using namespace std;
typedef long long ll;
inline ll read()
{
	ll s = 0, w = 1;char ch = getchar();
	while(!isdigit(ch)){if(ch == '-'){w = -1;}ch = getchar();}
	while(isdigit(ch)) s = s * 10 + ch - 48, ch = getchar();
	return s * w;
}
int c, t;
int n, Q;
int a[500006], x[500006];
int q[500006], h[500006];
inline int AbS(int x)
{
	if(x >= 0) return x;
	else return -x;
}
inline void solve1()
{
	int y;
	ll b, r;
	int L, R, mid, lst, nxt, dir, w;
	rep(o, 1, Q)
	{
		b = read(), y = read(), r = read();
		if(y > x[n]){cout << b << " \n"[o == Q];continue;}
		L = 0, R = n;
		while(L <= R)
		{
			mid = (L + R) >> 1;
			if(x[mid] < y) L = mid + 1;
			else R = mid - 1;
		}
		lst = y, nxt = L, dir = 1;
		rep(i, 1, n) q[i] = i - 1, h[i] = i + 1;
		while(1)
		{
			if(nxt > n || nxt < 1) break;
			w = AbS(x[nxt] - lst);
			if(r < w) break;
			r -= w;
			lst = x[nxt];
			if(b >= a[nxt]) b += a[nxt], q[h[nxt]] = q[nxt], h[q[nxt]] = h[nxt];
			else
			{
				dir = -dir;
				if(dir == 1) if(b < a[h[nxt]]) break;
				if(dir == -1) if(b < a[q[nxt]]) break;
			}
			if(dir == 1) nxt = h[nxt];
			else nxt = q[nxt];
		}
		cout << b << " \n"[o == Q];
	}
}
ll s[500003];
inline void solveB()
{
	int y;
	ll b, r;
	int L, R, mid, lst, nxt, dir, w, p, stt, stp;
	s[0] = 0;
	rep(i, 1, n) s[i] = s[i - 1] + a[i];
	rep(o, 1, Q)
	{
		b = read(), y = read(), r = read();
		if(y > x[n]){cout << b << " \n"[o == Q];continue;}
		L = 0, R = n;
		while(L <= R)
		{
			mid = (L + R) >> 1;
			if(x[mid] < y) L = mid + 1;
			else R = mid - 1;
		}
		lst = y, nxt = L, dir = 1, p = 0, stt = L, stp = 0;
		L = 1000000, R = 0;
		while(1)
		{
			if(nxt > n || nxt < 1) break;
			++ stp;
			if(b >= 30)
			{
				rep(i, L, R) a[i] = s[i] - s[i - 1];
				if(dir == 1)
				{
					L = 1, R = n;
					while(L <= R)
					{
						mid = (L + R) >> 1;
						if(x[mid] <= lst + r) L = mid + 1;
						else R = mid - 1;
					}
					if(p == 0) b += s[L - 1] - s[stt - 1];
					else b += s[L - 1] - s[p];
					L = R = 1;
					break;
				}
				else
				{
					L = 1, R = n;
					while(L <= R)
					{
						mid = (L + R) >> 1;
						if(x[mid] >= lst - r) R = mid - 1;
						else L = mid + 1;
					}
					b += s[p - 1] - s[R];
					L = R = 1;
					break;
				}
			}
			w = AbS(x[nxt] - lst);
			if(r < w) break;
			r -= w;
			lst = x[nxt], p = nxt;
			if(b >= a[nxt]) b += a[nxt], a[nxt] = 0, R = max(R, nxt), L = min(L, nxt);
			else dir = -dir;
			nxt += dir;
			if(stp > 2000) break;
		}
		rep(i, L, R) a[i] = s[i] - s[i - 1];
		cout << b << " \n"[o == Q];
	}
}
int nd[500003];
inline void solveC()
{
	s[0] = 0;
	rep(i, 1, n) s[i] = s[i - 1] + a[i];
	nd[0] = 0;
	rep(i, 1, n)
	{
		if(s[i - 1] >= a[i]) nd[i] = nd[i - 1];
		else nd[i] = max(nd[i - 1], a[i] - (int)s[i - 1]);
	}
	ll b, r;
	int y;
	int lst = 0, L, R, mid;
	rep(i, 1, Q)
	{
		b = read(), y = read(), r = read();
		L = 1, R = n;
		while(L <= R)
		{
			mid = (L + R) >> 1;
			if(nd[mid] <= b) L = mid + 1;
			else R = mid - 1;
		}
		R = L - 1, L = 1;
		while(L <= R)
		{
			mid = (L + R) >> 1;
			if(x[mid] - y <= r) L = mid + 1;
			else R = mid - 1;
		}
		cout << b + s[L - 1] << " \n"[i == Q];
	}
	return;
}
inline void solve()
{
	n = read(), Q = read();
	rep(i, 1, n) a[i] = read();
	rep(i, 1, n) x[i] = read();
	x[n + 1] = 1e9 + 2;
	if(n <= 2000 && Q <= 2000) return (void)(solve1());
	if(c >= 10 && c <= 12) return (void)(solveB());
	if(c >= 15 && c <= 17) return (void)(solveC());
}
int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	c = read(), t = read();
	x[0] = -(1e9 + 2);
	while(t --) solve();
	return 0;
}
