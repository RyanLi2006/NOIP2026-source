#include<bits/stdc++.h>
using namespace std;
//bool beginmem;
//clock_t begintim;
#define N 500005
#define ll long long
#define ull unsigned long long
#define int long long
namespace ElEp {
	int n, q;
	int a[N], pos[N], pre[N]; 
	int nxt[2][31][N];
	void __init__() {
		return ;
	}
	void gogogo(int &cur, int to, int dir, int& tim, int& lrange, int &rrange, int &b) {
//		int incra = b;
		if(dir) {
			if(tim >= pos[to] - pos[cur]) {
				b += max(0ll, pre[to - 1] - pre[rrange]);
				rrange = max(rrange, to - 1);
				tim -= pos[to] - pos[cur];
			}
			else {
				b += max(0ll, pre[upper_bound(pos, pos + n + 2, pos[cur] + tim) - pos - 1] - pre[rrange]);
				tim = -1;
			}
		}
		else {
			if(tim >= pos[cur] - pos[to]) {
				b += max(0ll, pre[lrange - 1] - pre[to]);
				lrange = min(lrange, to + 1); 
				tim -= pos[cur] - pos[to];
			}
			else {
				b += max(0ll, pre[lrange - 1] - pre[lower_bound(pos, pos + n + 2, pos[cur] - tim) - pos - 1]);
				tim = -1;
			}
		}
//		cout << "from " << cur << " go to " << to << " increament " << (b - incra) << '\n';
		cur = to;
		return ;
	}
//	int cnt = 0;
	void work(int c, int T) {
		cin >> n >> q;
		for(int i = 1; i <= n; ++i) {
			cin >> a[i];
			pre[i] = pre[i - 1] + a[i];
		}
		for(int i = 1; i <= n; ++i) cin >> pos[i];
//		++cnt;
//		if(cnt == 99864) {
//			for(int i = 1; i <= n; ++i) cout << a[i] << ' ';
//			cout << '\n';
//			for(int i = 1; i <= n; ++i) cout << pos[i] << ' ';
//			cout << '\n';
//		}
		a[n + 1] = 1e18, pos[n + 1] = 1e18;
		a[0] = 1e18, pos[0] = -1e18; 
		for(int j = 0; j <= 30; ++j) {
			for(int i = 1; i <= n + 1; ++i) {
				if(a[i - 1] >= (1ll << j)) nxt[0][j][i] = i - 1;
				else nxt[0][j][i] = nxt[0][j][i - 1];
			}
			nxt[1][j][n + 1] = n + 1; 
			for(int i = n; i >= 0; --i) {
				if(a[i + 1] >= (1ll << j)) nxt[1][j][i] = i + 1;
				else nxt[1][j][i] = nxt[1][j][i + 1];
			}
		}
		while(q--) {
			int b, y, tim, dir = 1, lrange, rrange;
			cin >> b >> y >> tim;
//			if(cnt != 99864) continue ;
//			cout << b << ' ' << y << ' ' << tim << '\n'; 
			int cur = lower_bound(pos, pos + n + 2, y) - pos;
//			cout << "start pos " << cur << '\n';
			tim -= pos[cur] - y;
			lrange = cur, rrange = cur - 1;
			for(int lim = 0; lim <= 30; ++lim) {
				if(tim < 0) break;
//				cout << "now located " << cur << ", attacktion " << b << ", remain time " << tim << '\n';
				int tranv = 0;
				while((++tranv) <= 2 && a[cur] > b && tim > 0) {
					dir ^= 1;
					gogogo(cur, nxt[dir][lim][cur], dir, tim, lrange, rrange, b);
				}
				if(tim < 0) break;
				if(a[cur] <= b) {
					if(a[cur] >= (1ll << (lim + 1))) continue;
					b += a[cur];
					rrange = max(cur, rrange);
					lrange = min(cur, lrange);
					gogogo(cur, nxt[dir][lim + 1][cur], dir, tim, lrange, rrange, b);
					continue;
				}
				else break;
			}
//			cout << "final attacktion: " << b << '\n'; 
			cout << b;
			if(q) cout << ' ';
		}
//		if(cnt == 99864)
		if(T) cout << '\n';
		return ;
	}
}
//bool endmem;
signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cout << fixed << setprecision(5);
	cerr << fixed << setprecision(5);
	signed c = 0, T = 1;
	cin >> c >> T;
//	begintim = clock();
	ElEp::__init__();
	while(T--) ElEp::work(c, T);
//	cerr << "Time used: " << (clock() - begintim) << " ms.\n";
//	cerr << "Memory used: " << abs(&endmem - &beginmem) / 1048576. << " MB.\n";
}
/*
author: Ethereal_loss & Eternal_poem
created: 2026/11/28 8:57:26
expectation: 100
finished: 10:51
过样例了，感觉样例还挺强 
1. 处理出每个位置第一个 >= lim 的数
2. 前缀和一下经验值
3. 对于询问 
*/

