#include<bits/stdc++.h>
#define int long long 
using namespace std; 
const int maxn = 5e5 + 100; 
int a[maxn], x[maxn]; 
int n, q; 

inline void solve() {
	cin >> n >> q; 
	for(int i = 1; i <= n; i++) {
		cin >> a[i]; 
	}
	for(int i = 1; i <= n; i++) {
		cin >> x[i]; 
	}
	while(q --) {
		int b, y, r; cin >> b >> y >> r; 
		int nxt = upper_bound(x + 1, x + n + 1, y) - x; 
		// cout << nxt << '\n'; 
		if(nxt == n + 1) {
			cout << b << ' '; 
			continue; 
		}
		int t = 0, pos = y, drt = 1, res = b, lst = nxt - 1; 
		while(1) {
			int d = abs(x[nxt] - pos); //  下一个与当前的距离 
			t += d; // 消耗时间 
			// cout << "d : " << d << '\n'; 
			// cout << "nxt : " << nxt << '\n'; 
			if(t > r) {
				cout << res << ' '; // 若无法到达 
				break; 
			}
			pos = x[nxt]; // 移动 
			if(a[nxt] > res) { // 若无法击败 
				drt = -drt; // 反向 
				if(lst == 0 || a[lst] > res) { // 若反向后遇到的也无法击败 
					cout << res << ' '; 
					break; 
				}
				swap(nxt, lst); // 记录未击败位置 
			} else { // 若能击败 
				res += a[nxt]; // 提升攻击力 
				nxt += drt; // 移动 
			}
			if(nxt > n || nxt < 1) { // 超出边界 
				cout << res << ' '; 
				break; 
			}
		}
	}
}

signed main() {
	freopen("brave.in", "r", stdin); 
	freopen("brave.out", "w", stdout); 
	ios :: sync_with_stdio(false); cin.tie(0); 
	int c, T; cin >> c >> T; 
	while(T--) {
		solve(); 
		cout << '\n'; 
	}
	
	
	return 0; 
}
