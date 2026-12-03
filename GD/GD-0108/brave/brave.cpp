#include <bits/stdc++.h>
namespace cjdst{
	typedef long long ll;
	typedef unsigned long long ull;
	typedef std::pair <int, int> pii;
	typedef std::pair <ll, ll> pll;
	
	void init(){
		std::ios::sync_with_stdio(0);
		std::cin.tie(0), std::cout.tie(0);
	}
	
	// 每转两次向，实力必定翻倍（或者都打不过） 
	// 倍增二分一下就是 2log 的了 
	// 4 * 1e7 * 8 = 3.2e8，能开下吧 
	// 应该是 O(qlognlog(nV)) 的，不知道能不能卡过 
	
	const int N = 500000, M = 20;
	ll a[N + 5], b[N + 5], pre[N + 5];
	ll st[2][N + 5][M + 1], st2[2][N + 5][M + 1];
	int n, m;
	
	void solve(){
		std::cin >> n >> m;
		for(int i = 1; i <= n; i++){
			std::cin >> a[i];
			pre[i] = pre[i - 1] + a[i];
			st[0][i][0] = st2[0][i][0] = st[1][i][0] = st2[1][i][0] = a[i];
		}
		pre[n + 1] = pre[n];
		for(int i = 1; i <= n; i++){
			std::cin >> b[i];
		}
		b[0] = -0x3f3f3f3f3f3f3f3fll;
		b[n + 1] = 0x3f3f3f3f3f3f3f3fll;
		for(int i = 1; i <= M; i++){
			for(int j = 1; j <= n; j++){
				if(j + (1 << i) - 1 <= n){
					st[0][j][i] = std::max(st[0][j][i - 1], st[0][j + (1 << (i - 1))][i - 1] - st2[0][j][i - 1]);
					st2[0][j][i] = st2[0][j][i - 1] + st2[0][j + (1 << (i - 1))][i - 1];
				}
				if(j >= (1 << i)){
					st[1][j][i] = std::max(st[1][j][i - 1], st[1][j - (1 << (i - 1))][i - 1] - st2[1][j][i - 1]);
					st2[1][j][i] = st2[1][j][i - 1] + st2[1][j - (1 << (i - 1))][i - 1];
				}
				// std::cout << i << ' ' << j << ' ' << st[0][j][i] << ' ' << st2[0][j][i] << ' ' << st[1][j][i] << ' ' << st2[1][j][i] << '\n';
			}
		}
		for(int _ = 1; _ <= m; _++){
			ll val, y, t;
			std::cin >> val >> y >> t;
			int idx = std::lower_bound(b + 1, b + n + 1, y) - b;
			if(idx > n){
				std::cout << val << " \n"[_ == m];
				continue;
			}
			int l = idx - 1, r = idx, cur = 0;
			// std::cout << l << ' ' << r << '\n';
			int ctflag = 0;
			while(1){
				int flag = 1;
				int newidx = (cur ? l : r);
				ll newval = val;
				for(int i = M; i >= 0; i--){
					int nnewidx = newidx + (cur ? -1 : 1) * (1 << i);
					if(0 <= nnewidx && nnewidx <= n + 1 && st[cur][newidx][i] <= newval){
						// std::cout << i << ": " << st[cur][newidx][i] << '\n';
						newval += st2[cur][newidx][i];
						newidx = nnewidx;
						flag = 0;
					}
				}
				// std::cout << newidx << '\n';
				if(flag){
					if((++ctflag) >= 3) break;
				}else ctflag = 0;
				// std::cout << y << " -> ";
				if(llabs(b[newidx] - y) > t){
					if(!cur){
						newidx = std::upper_bound(b + 1, b + n + 1, y + t) - b;
						val += std::max(0ll, pre[newidx - 1] - pre[r - 1]);
						r = newidx;
						y += t;
					}else{
						newidx = std::lower_bound(b + 1, b + n + 1, y - t) - b - 1;
						val += std::max(0ll, pre[l] - pre[newidx]);
						l = newidx;
						y -= t;
					}
					// std::cout << y << '\n';
					break;
				}
				t -= llabs(b[newidx] - y);
				val = newval;
				if(!cur) r = newidx;
				else l = newidx;
				y = b[newidx];
				// std::cout << y << '\n';
				cur ^= 1;
			}
			std::cout << val << " \n"[_ == m];
		}
		for(int i = 0; i <= n + 1; i++){
			a[i] = b[i] = pre[i] = 0;
			for(int j = 0; j <= M; j++){
				st[0][i][j] = st[1][i][j] = st2[0][i][j] = st2[1][i][j] = 0;
			}
		}
	}
}

int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cjdst::init();
	int c, T = 1;
	std::cin >> c >> T;
	for(int _ = 1; _ <= T; _++){
		cjdst::solve();
	}
}
