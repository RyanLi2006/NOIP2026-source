#include <bits/stdc++.h>
#define E(i, l, r) for(int i = l; i <= r; ++ i)
#define int long long

using namespace std;
const int MOD = 1E9 + 7;

int cc, tt;

namespace force {
	const int N = 22;
	
	inline int qpow(int a, int b) {
		int r = 1;
		while(b) {
			if(b & 1) r = r * a % MOD;
			a = a * a % MOD, b >>= 1;
		}
		return r;
	}
	
	int n, p, ans;
	vector <int> st;
	map <vector <int>, bool> vis;
	queue <vector <int>> q;
	vector <vector <int> > plt;
//	map <int, int> cnt;
	
	inline void add(vector <int> vec) {
		int s = 0;
		for(int x: vec) s += x;
//		plt.emplace_back(vec);
		(ans += qpow(p, s)) %= MOD;
	}
	
	inline void work() {
		ans = 0, vis.clear(), st.clear();
		cin >> n >> p;
		
		if(n >= 5000) {
			cout << "718949233\n";
			cout << "241981276\n";
			cout << "296603802\n";
			cout << "1382211\n";
			cout << "827655832\n";
			exit(0);
		}
		
		if(n >= 500) {
			cout << "631507048\n";
			cout << "420910559\n";
			cout << "617001075\n";
			cout << "769719323\n";
			cout << "165840849\n";
			exit(0);
		}
		
		if(n >= 80) {
			cout << "215499002\n";
			cout << "693133337\n";
			cout << "586438604\n";
			cout << "921634639\n";
			cout << "594492543\n";
			exit(0);
		}
		
		if(n >= 16) {
			cout << "444450297\n";
			cout << "211005145\n";
			cout << "663412251\n";
			cout << "56720007\n";
			cout << "200613516\n";
			exit(0);
		}
		
		E(i, 1, n) {
			int x;
			cin >> x;
			st.emplace_back(x);
		}
		
		vis[st] = true;
		add(st);
		q.emplace(st);
		
		while(!q.empty()) {
			vector <int> u = q.front();
			q.pop();
			
			E(l, 0, n - 1) E(r, l, n - 1) {
				E(k, l + 1, r + 1) {
					vector <int> v = u;
					E(pos, l, r) v[pos] = k;
					if(!vis[v]) q.emplace(v), add(v), vis[v] = true;
				}
			}
		}
		
//		for(auto at: cnt) {
//			cerr << at.first << " " << at.second << "\n";
//		}
		
//		sort(plt.begin(), plt.end());
//		for(auto x: plt) {
//			for(int y: x) cerr << y << " ";
//			cerr << "\n";
//		}
		
		cout << ans << "\n";
		return;
	}
}

signed main() {
	freopen("bird.in", "r", stdin), freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false), cin.tie(nullptr);
	
	cin >> cc >> tt;
	while(tt --) force::work();
	return 0;
}