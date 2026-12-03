//纯模拟 
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MOD=998244353, INF=0x3f3f3f3f, MAXN=6e5+5;

ll C, T;
ll b, y, r, n, q;  //攻击力 坐标 时长 魔物数量 查询次数 
ll a[MAXN], x[MAXN], vis[MAXN], syn;
bool rev = 0, db = 1;

int main () {
	ios::sync_with_stdio(0); cin.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> C >> T;
	while (T--) {
		cin >> n >> q;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
		}
		for (int i = 1; i <= n; i++) {
			cin >> x[i];
		}
		while (q--){
			cin >> b >> y >> r;
			while (r>0 && db != 0) {
				db = 0;
				if (!rev) {
					syn = upper_bound(x+syn, x+n, y)-x;  //起始点后一个魔物编号
					r -= x[syn]-y;
					while (b >= a[syn] && r>=0){
						ll old_syn = syn;
						if (vis[syn]==0){
							b += a[syn];
							db = 1;
							vis[syn] = 1;
						}
						y = x[syn]+1; r--;
						syn = upper_bound(x+syn, x+n, y)-x;
						if (syn == old_syn) break;
						r -= x[syn]-y;
					}
				} else {
					syn = lower_bound(x, x+n, y)-x-1;  //起始点前一个魔物编号
					r -= y-x[syn];
					while (b >= a[syn] && r>=0){
						ll old_syn = syn;
						if (vis[syn]==0){
							b += a[syn];
							db = 1;
							vis[syn] = 1;
						}
						y = x[syn]-1; r--;
						syn = lower_bound(x, x+n, y)-x-1;
						if (syn == old_syn) break;
						r -= y-x[syn];
					}
				}
				rev = !rev;
			}
			cout << b << " ";
		}
		cout << "\n";
	}
	return 0;
}
