#include <bits/stdc++.h>

using namespace std;

struct Monster {
	long long pos;
	long long attack;
};

#define N 500005
bool attacked[N];

void solve() {
	unsigned long long temp = 0;
	int n, q;
	cin >> n >> q;
	
	vector<Monster> m;
	m.resize(n);
	
	for (int i = 0; i < n; ++i) {
		cin >> m[i].attack;
	}
	for (int i = 0; i < n; ++i) {
		cin >> m[i].pos;
	}
		
	unordered_map<long long, int> cache;
	for (int attempt = 0; attempt < q; ++attempt) {
		// attack, position, length
		long long b, y, r;
		cin >> b >> y >> r;
		
		memset(attacked, 0x00, n);
		
		// true for +, false for -
		bool headpos = true;
		unordered_map<int, bool> defeated;
		
		auto idx = -1;
		if (cache.count(y)) {
			idx = cache[y];
		}
		else {
			for (int i = 0; i < m.size(); ++i) {
				if (m[i].pos > y) {
					idx = i;
					break;
				}
			}
		}
		cache[y] = idx;
		
		while (r >= 0 && idx != -1) {
			auto dis = abs(y - m[idx].pos);
			
			r -= dis;
			y = m[idx].pos;
			
			if (r < 0) {
				break;
			}
			
			if (b >= m[idx].attack) {
				attacked[idx] = true;
				b += m[idx].attack;
				defeated.clear();
			}
			else {
				headpos = !headpos;
				if (defeated.count(idx)) {
					goto cbend;
				}
				defeated[idx] = true;
			}
			
			// next monster!
			while (true) {
				if (headpos) {
					++idx;
				}
				else {
					--idx;
				}
					
				if (idx >= n || idx < 0) {
					goto cbend;
				}
					
				if (attacked[idx]) {
					continue;
				}
				else {
					break;
				}
			}
		}
		
		cbend:
			cout << b;
			if (attempt != q - 1) {
				cout << " ";
			}
	}
	cout << endl;
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int p, T;
	cin >> p >> T;
	
	for (int _ = 0; _ < T; ++_) {
		solve();
	}
}
