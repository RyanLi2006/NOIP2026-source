#include<bits/stdc++.h>
using namespace std;
#define int long long
const int MAXN = 5e5 + 5;

int T;
int n, q;
struct node{
	int a, x;
}edge[MAXN];
int b, y, r;
int book[MAXN];

signed main() {
	freopen("brave.in","r", stdin);
	freopen("brave.out","w", stdout);

	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);

	int cc;
	cin >> cc >> T;
	while (T--) {
		cin >> n >> q;
		for (int i = 1; i <= n; i++) {
			cin >> edge[i].a;
		}
		for (int i = 1; i <= n; i++) {
			cin >> edge[i].x;
		}
		while(q--){
			cin >> b >> y >> r;
			int st = 1;
			bool f = 0;
			memset(book,0,sizeof(book));
			for (int i = 1; i <= n; i++) {
				if (edge[i].x >= y) {
					st = i;
					f = 1;
					break;
				}
			}
			if(f == 0) {
				cout << b << ' ';
				continue;
			}
//			cout << st << ' ' << edge[st-1].x<< ' ' << edge[st-1].a << '\n';
			int tm = edge[st].x - y;
			int L = st, R = st;
			bool lr = 1;//l0 r1
			if(b < edge[st].a) {
				lr = !lr;
				if (b < edge[st-1].a || st == 1) {
					cout << b << ' ';
					continue;
				}
				tm += edge[st].x - edge[st-1].x;
				st--;
				L--;
			}
			while (tm <= r) {
				if (b < edge[st].a) {
					if(book[st] >= 2) {
						break;
					}
					lr = !lr;
					if (lr) {
						tm += edge[R].x - edge[st].x;
						st = R;
						if(book[st] == -1) {
							R++;
							st++;
						}
					}
					else{
						tm += edge[st].x - edge[L].x;
						st = L;
						if(book[st] == -1) {
							L--;
							st--;
						}
					}
				}
				else {
					b += edge[st].a;
					book[st] = -1;
					if (lr) {
						if (R == n) {
							break;
						}
						R++;
						tm += edge[R].x - edge[st].x;
						st++;
					}
					else {
						if (L == 1) {
							break;
						}
						L--;
						tm += edge[st].x - edge[L].x;
						st--;
					}
				}
				book[st]++;
			}
			cout << b << ' ';
		}
		cout << '\n';
	}
	return 0;
}
/*
0 1
6 6
17 7 6 24 30 6
680493692 680493705 680493720 680493727 680493728 680493729
3 680493744 745
26 680493684 391
11 680493719 230
26 680493706 578
6 680493687 652
13 680493709 523
*/
/*
3 116 41 92 6 43
*/
