#include <bits/stdc++.h>
#define int long long
#define pii pair<int,int>
#define fi first
#define se second

using namespace std;

inline int read();
void write(int);
void writeln(int);

const int N = 5e5 + 5, inf = 2e9;
int c, t, n, q, a[N], x[N], s[N], p1, p2;
queue <pii> q1, q2;
void C() {
	for(int i = 1; i <= n; i++) a[i] -= s[i - 1], a[i] = max(a[i], a[i - 1]);
	while(q--) {
		int b = read(), y = read(), r = read();
		int lr = upper_bound(x + 1, x + n + 1, y + r) - x - 1;
		int lb = upper_bound(a + 1, a + n + 1, b) - a - 1;
		printf("%lld ", b + s[min(lr, lb)]);
	}
}

signed main() {

	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);

	c = read(), t = read();
	while(t--) {
		n = read(), q = read();
		for(int i = 1; i <= n; i++) a[i] = read(), s[i] = s[i - 1] + a[i];
		for(int i = 1; i <= n; i++) x[i] = read();
		if(c >= 15 && c <= 17) C(), putchar('\n');
		else  {
			while(q--) {
				while(!q1.empty()) q1.pop();
				while(!q2.empty()) q2.pop();
				int b = read(), y = read(), r = read();
				int id = lower_bound(x + 1, x + n + 1, y) - x - 1;
				for(int i = id + 1; i <= n; i++) q1.push({x[i], a[i]});
				for(int i = id; i >= 1; i--) q2.push({x[i], a[i]});
				bool vis = 0; p1 = inf, p2 = inf;
				while((q1.size() && b >= q1.front().se) || (q2.size() && b >= q2.front().se)) {
					while(q1.size() && q1.front().se <= b) {
						if(q1.front().fi - y > r) {
							vis = 1;
							break;
						}
						r -= (q1.front().fi - y);
						y = q1.front().fi;
						b += q1.front().se;
						q1.pop();
					}
					if(vis || (!q1.size())) { break; }
					else {
						r -= (q1.front().fi - y);
						y = q1.front().fi;
						if(p1 == q1.front().fi) break;
						p1 = q1.front().fi;
					}
					while(q2.size() && q2.front().se <= b) {
						if(y - q2.front().fi > r) {
							vis = 1;
							break; 
						}
						r -= (y - q2.front().fi);
						y = q2.front().fi;
						b += q2.front().se;
						q2.pop();
					}
					if(vis || (!q2.size())) { break; }
					else {
						r -= (y - q2.front().fi);
						y = q2.front().fi;
						if(p2 == q2.front().fi) break;
						p2 = q2.front().fi;
					}
				}
				printf("%lld ", b);
			}
			putchar('\n');
		}
		
	}
	
	return 0;
}

inline int read() {
	int res = 0, f = 1; char ch = getchar();
	while(ch < '0' || ch > '9') f = (ch == '-' ? -1 : f), ch = getchar();
	while(ch >= '0' && ch <= '9') res = (res << 1) + (res << 3) + (ch ^ 48), ch = getchar();
	return res * f;
}

void write(int x) {
	if(x < 0) putchar('-'), x = -x;
	static int sta[35];
	int top = 0;
	do { sta[top++] = x % 10, x /= 10; } while(x);
	while(top) putchar(sta[--top] ^ 48);
}

void writeln(int x) {
	write(x);
	putchar('\n');
}

