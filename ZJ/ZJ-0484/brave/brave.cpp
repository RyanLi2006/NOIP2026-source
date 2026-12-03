#include <bits/stdc++.h>

using namespace std;

#define ll long long 

namespace IO
{
#define gc getchar
#define pc putchar
template<typename T> inline void read(T& x)
{
	x = 0; char ch = gc(); int s = 1; 
	while (!isdigit(ch)) { if (ch == 0x2d) { s = 0; } ch = gc(); }
	while (isdigit(ch)) { x = x * 0xa + ch - 0x30; ch = gc(); }
	x = s ? x : -x; 
}
template<typename T> inline void write(T x)
{
	if (x < 0) { pc(0x2d); x = -x; }
	if (x > 9) { write(x / 0xa); }
	pc(x % 0xa + 0x30);
}
} using namespace IO;

int c, t; 
const int N = 5e5 + 5; 
int n, q; 
ll a[N], x[N], y[N], b[N], r[N], ans[N]; 

ll d[N], s[N];

inline void work()
{
	read(n); read(q); 
	for (int i = 1; i <= n; ++i) { read(a[i]); s[i] = a[i]; }
	for (int i = 1; i <= n; ++i) { s[i]+= s[i - 1]; d[i] = a[i] - s[i - 1]; }
	for (int i = 2; i <= n; ++i) { d[i] = max(d[i], d[i - 1]); }
	for (int i = 1; i <= n; ++i) { read(x[i]); }
	for (int i = 1; i <= q; ++i) { read(b[i]); read(y[i]); read(r[i]); }
	for (int i = 1; i <= q; ++i)
	{
		if (y[i] < x[1]) 
		{
			if (a[1] > b[i] || x[1] - y[i] > r[i]) { ans[i] = b[i]; }
			else 
			{
				int L = 1, R = n, M; 
				while (L < R)
				{
					M = (L + R + 1) / 2; 
					if (d[M] <= b[i] && r[i] >= x[M] - y[i]) { L = M; }
					else { R = M - 1; } 
				}
				ans[i] = b[i] + s[L];
			}
		}
		else if (y[i] > x[n])
		{
			ans[i] = b[i]; 
		}
		else
		{
			int tmp = upper_bound(x + 1, x + n + 1, y[i] - 1) - x; r[i]-= (x[tmp] - y[i]); y[i] = x[tmp];
			ll pw = b[i], rem = r[i];
			int cur = tmp, dir = 1, L = -1, R = -1, nxt, cnt = 0;
			while (rem >= 0) 
			{
				if (pw >= a[cur]) { pw+= a[cur]; nxt = cur + dir; R = R == -1 ? cur : max(cur, R); L = L == -1 ? cur : min(cur, L); rem-= abs(x[nxt] - x[cur]); cnt = 0; }
				else { ++cnt; nxt = dir == 1 ? (L == -1 ? cur - 1 : L - 1) : (R == -1 ? cur + 1 : R + 1); rem-= abs(x[nxt] - x[cur]); dir*= -1; }
//				cerr << cur << ' ' << rem << ' ' << pw << ' ' << nxt << endl;
				if (cnt > 2 || nxt > n || nxt < 1 || rem < 0) { break; }
				cur = nxt;
			}
			ans[i] = pw;
		}
	}
	for (int i = 1; i <= q; ++i) { write(ans[i]), pc(' '); } pc(0xa);
}

int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout); 
	read(c); read(t); while (t--) { work(); }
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
4 5 1000000000000000
*/