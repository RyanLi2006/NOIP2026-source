#include <bits/stdc++.h>
using namespace std;

int c, t;
int n, q;

vector<long long> a;
vector<long long> x;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	cin >> c >> t;
	
	while (t--) {
		cin >> n >> q;
		
		a.resize(n, 0);
		x.resize(n, 0);
		
		for (int i = 0; i < n; i++) {
			cin >> a[i];
		}
		
		for (int i = 0; i < n; i++) {
			cin >> x[i];
		}
		
		while (q--) {
			long long b, y, r;
			cin >> b >> y >> r;
			
			int le = lower_bound(x.begin(), x.end(), y) - x.begin() - 1;
			int ri = upper_bound(x.begin(), x.end(), y) - x.begin();
			
			bool running = true;
			bool right = true;
			bool updated = true;
			
			while (running) {
				if (right) {
					if (ri >= n) {
						running = false;
						break;
					}
					
					long long dis = x[ri] - y;
					
					if (dis > r) {
						running = false;
						break;
					}
					
					if (a[ri] > b) {
						if (!updated) {
							running = false;
							break;
						}
						
						right = false;
						updated = false;
						continue;
					}
					
					updated = true;
					
					r -= dis;
					y = x[ri];
					b += a[ri];
					ri++;
				} else {
					if (le < 0) {
						running = false;
						break;
					}
					
					long long dis = y - x[le];
					
					if (dis > r) {
						running = false;
						break;
					}
					
					if (a[le] > b) {
						if (!updated) {
							running = false;
							break;
						}
						
						updated = false;
						right = true;
						continue;
					}
					
					updated = true;
					
					r -= dis;
					y = x[le];
					b += a[le];
					le--;
				}
			}
			
			cout << b << ' ';
		}
		cout << '\n';
	}
	
	return 0;
} 
