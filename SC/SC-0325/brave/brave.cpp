#include <bits/stdc++.h>
#define int long long
using namespace std;

const int maxn = 5e5 + 10;
const int inf = 0x7f7f7f7f7f7f7f7f;

int C, T, n, q;
int a[maxn], x[maxn], p[maxn];
bool vis[maxn];
vector<int> answer;

void work() {
	scanf ("%lld", &n);
	scanf ("%lld", &q);
	
	memset(p, 0, sizeof(p));
	memset(vis, false, sizeof(vis));
	answer.clear();
	
	for (int i = 1; i <= n; i++) {
		scanf ("%lld", &a[i]);
	}
	
	for (int i = 1; i <= n; i++) {
		scanf ("%lld", &x[i]);
		p[i] = x[i], x[i] = i;
	}
	
	for (int t = 1; t <= q; t++) {
		int b = 0, st = 0, tim = 0;
		
		scanf ("%lld", &b);
		scanf ("%lld", &st);
		scanf ("%lld", &tim);
		
		
		
		int new_st = lower_bound(p + 1, p + n + 1, st) - p;
		
		int now = new_st, rest = tim, dir = 1;
		
//		cout << new_st << ' ' << p[new_st] << ' ' << st << '\n';
		
		rest -= abs(p[new_st] - st);
		
		if (rest <= 0) {
			goto Ending;
		}
		
		if (b >= a[new_st]) {
			b += a[new_st];
			vis[new_st] = true;
		}
		else {
			dir = -dir;
			rest -= abs(p[new_st] - st);
		}
		
		while (now >= 1 && now <= n) {
			if (rest <= 0) {
				break;
			}
			
			if (now + dir <= n && now + dir >= 1) {
				rest -= abs(p[now + dir] - p[now]);
				
				if (rest < 0) {
					break;
				}
				
				if (vis[now + dir]) {
					now += dir;
					continue;
				}
				
				if (b >= a[now + dir]) {
					if (!vis[now + dir]) {
						b += a[now + dir];
						vis[now + dir] = true;
					}
					now += dir;
				}
				else {
					rest -= abs(p[now + dir] - p[now]);
					dir = -dir;
				}
			}
			else {
				break;
			}
//			cout << b << ' ' << now << ' ' << dir << '\n';
		}
		Ending: answer.push_back(b);
	}
	
	for (auto it = answer.begin(); it != answer.end(); it++) {
		printf ("%lld ", *it);
	}
	printf ("\n");
}

signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	scanf ("%lld", &C);
	scanf ("%lld", &T);
	
	while (T--) {
		work();
	}
	
	return 0;
}
/*
11:20 ~ 12:30

Abandon.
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