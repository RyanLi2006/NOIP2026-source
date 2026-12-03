#include <bits/stdc++.h>
using namespace std;

const int INF = 0x3f3f3f3f;
const int N = 5E5 + 5;
int c, t;
int n, q;
int ans[N];
int a[N], x[N];
int b[N], y[N];
long long r[N];
bool vis[N];
struct node {
	int a, x;
} f[N];
int check(int curpos) {
	for (int i = 1; i <= n; i++) {
		if (f[i].x == curpos) return i;
	}
	return INF;
}
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> t;
	while (t--) {
		cin >> n >> q;
//		for (int i = 1; i <= n; i++) {
//			f[i].x = INF;
//		}
		for (int i = 1; i <= n; i++) cin >> f[i].a;
		for (int i = 1; i <= n; i++) {
			cin >> f[i].x;
		}
		memset(ans, 0, sizeof(ans));
		for (int i = 1; i <= q; i++) {
			int dir = 1;
			cin >> b[i] >> y[i] >> r[i];
			int curpos = y[i]; 
			int curb = b[i];
			long long curr = r[i];
			int now = 1;
			bool flag = false;
			while (now <= curr) {
				curpos += dir;
//				if (f[curpos].x == INF) {
//					now++;
//					continue;
//				}
				int id = check(curpos);
				if (id != INF) { //有怪物 
					if (curb >= f[id].a) { //能赢 
						curb += f[id].a;
						f[id].x = INF;
//						cout << curr << " " << curpos << " " << curb << endl;
					} else { //输了 
						dir = -dir;
						if (vis[id] == true) {
							flag = true;
							ans[i] = curb;
							break;
						}
						vis[id] = true;
//						cout << dir << endl;
					}
				} 
				now++;
			}
			if (flag == false) ans[i] = curb;
		}
		for (int i = 1; i <= q; i++) cout << ans[i] << " ";
		cout << endl;
	}
	return 0;
}

//0 2
//5 2
//1 1 1 1 1
//1 2 3 4 5
//1 0 2
//1 6 100
//6 4
//5 6 8 5 7 1
//-5 -2 1 4 7 9
//6 0 10
//11 8 100
//100 2 1
//4 5 1000000000000000

