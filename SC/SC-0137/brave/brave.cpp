#include <bits/stdc++.h>
#define ll long long
using namespace std;
const ll inf = 1e18;
const int maxn = 5e5;

int n,q;
ll mxa = 0ll;
ll a[maxn + 5],x[maxn + 5];
ll suma[maxn + 5];
namespace Brute { // O(nq) 模拟
	int vis[maxn + 5]; // 折返位置
	void main() {
		a[0] = a[n + 1] = inf; int tg = 0;
		for (int i = 1;i <= n;i ++) vis[i] = 0;
		while (q --) {
			ll b,p0,t; cin >> b >> p0 >> t; // 初始攻击 位置 时间
			tg ++;
			
			int l,r,dir = 1; // 已经将 [l,r] 中的人打败 朝向 dir
			int pos = lower_bound(x + 1,x + n + 1,p0) - x; // 玩家当前位置
			if (pos > n) { // 位于 n + 1 
				cout << b << " ";
				continue;
			}
			
			ll cost0 = (x[pos] - p0);
			if (cost0 > t) { // 第一个都到不了
				cout << b << " ";
				continue;
			}
			t -= cost0;
			if (a[pos] <= b) { // 可以击败 pos: 从 pos 开始
				l = r = pos,dir = 1;
				b += a[pos];
			} else { // 还要再折返
				vis[pos] = tg;
				if (pos == 1) {
					cout << b << " ";
					continue;
				}
				cost0 = (x[pos] - x[pos - 1]);
				if (cost0 > t) { // 第一个都到不了
					cout << b << " ";
					continue;
				}
				t -= cost0;
				if (a[pos - 1] <= b) { // 从 pos - 1 开始
					l = r = pos - 1,dir = -1;
					b += a[pos - 1];
					pos = pos - 1;
				} else { // 封死
					cout << b << " ";
					continue;
				}
			}
			
			while (t > 0) {
				ll cost;
				if (dir == 1) {
					if (r == n) break;
					cost = x[r + 1] - x[pos];
					if (cost > t) break;
					t -= cost,pos = r + 1;
					if (a[pos] > b) {
						if (vis[pos] == tg) break; // 重复折返
						vis[pos] = tg;
						dir = -1;
					} else {
						b += a[pos];
						r = pos;
					}
				} else {
					if (l == 1) break;
					cost = x[pos] - x[l - 1];
					if (cost > t) break;
					t -= cost,pos = l - 1;
					if (a[pos] > b) {
						if (vis[pos] == tg) break; // 重复折返
						vis[pos] = tg;
						dir = 1;
					} else {
						b += a[pos];
						l = pos;
					}
				}
				if (l == 1 && r == n) break; // 全部走完
				else if (b >= mxa) { // 可以一直将 t 走完
					if (dir == -1) {
						int L = 1,R = l - 1,ans = -1;
						while (L <= R) {
							int mid = (L + R) >> 1;
							if (x[pos] - x[mid] <= t) ans = mid,R = mid - 1;
							else L = mid + 1;
						}
						if (ans != -1) b += suma[l - 1] - suma[ans - 1];
					} else {
						int L = r + 1,R = n,ans = -1;
						while (L <= R) {
							int mid = (L + R) >> 1;
							if (x[mid] - x[pos] <= t) ans = mid,L = mid + 1;
							else R = mid - 1;
						}
						if (ans != -1) b += suma[ans] - suma[r];
					}
					break;
				}
//				cout << "nowb = " << b << "\n";
			}
			cout << b << " ";
		}
		cout << "\n";
	}
}

namespace SPC { // 只有一个方向
	ll val[maxn + 5],mxval[maxn + 5];
	void main() {
		mxval[0] = val[0] = 0ll;
		for (int i = 1;i <= n;i ++) {
			val[i] = a[i] - suma[i - 1];
			mxval[i] = max(mxval[i - 1],val[i]);
		}
		while (q --) {
			ll b,p,t; cin >> b >> p >> t;
			int L = 1,R = n,ans = 0; // 最远的攻击位置
			while (L <= R) {
				int mid = (L + R) >> 1;
				ll cost = x[mid] - p;
				if (cost <= t && b >= mxval[mid]) ans = mid,L = mid + 1; // 满足 b >= val[1,i]
				else R = mid - 1;
			}
			cout << b + suma[ans] << " ";
		}
		cout << "\n";
	}
}

int main() {
	ios::sync_with_stdio(0),cin.tie(nullptr),cout.tie(nullptr);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	int C,T; cin >> C >> T;
	while (T --) {
		cin >> n >> q;
		mxa = 0ll;
		suma[0] = 0ll;
		for (int i = 1;i <= n;i ++) {
			cin >> a[i];
			mxa = max(mxa,a[i]);
			suma[i] = suma[i - 1] + a[i];
		}
		for (int i = 1;i <= n;i ++) cin >> x[i];
		
		if (C == 15 || C == 16 || C == 17) SPC::main();
		else Brute::main();
	}
	
	return 0;
}
/*
0 1
3 6
30 2 30
-1000000000 0 1000000000
27 999999999 4000000000
27 999999999 4000000001
27 999999999 4000000002
27 999999999 1000000000000000
28 999999999 1
28 999999999 2
*/