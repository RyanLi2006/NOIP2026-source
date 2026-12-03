#include <iostream>
#include <algorithm>
#include <cstring>
#include <vector>
#include <cmath>

#define int long long

using namespace std;

typedef pair<int, int> PII;

const int N = 5e5 + 10, Q = 5e5 + 10;

int c, T;
int n, q;
int a[N], x[N];
int subs[N], sums[N];

vector<PII> ene;

signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	 
	cin >> c >> T;
	while (T --) {
		ene.clear();
		bool is_b = true;
		
		cin >> n >> q;
		for (int i = 1; i <= n; ++ i) {
			cin >> a[i];
			if (a[i] > 30) is_b = false;
		}
		for (int i = 1; i <= n; ++ i) {
			cin >> x[i];
		}
		for (int i = 1; i <= n; ++ i) {
			ene.push_back({x[i], a[i]});
		}
		
		sort(ene.begin(), ene.end());
		
		
		
		for (int i = 0; i < q; ++ i) {
			int b, y, R;
			cin >> b >> y >> R;
			
			int l = 0, r = ene.size() - 1;
			while (l < r) {
				int mid = (l + r) >> 1;
				if (ene[mid].first > y) r = mid;
				else l = mid + 1;
			}
			
			int ne = l + 1;
			cout << ne << endl;
			int dir = 1;
			
				if (y < ene[0].first) {
					for (int i = 1; i <= n; ++ i) {
						subs[i] = a[i] - a[i - 1];
					}
					for (int i = 1; i <= n; ++ i) {
						sums[i] = a[i] + sums[i - 1];
					}
					
					int pos = -0x3f3f3f3f3f3f3f3f;
					for (int i = 1; i <= n; ++ i) {
						if (subs[i] > b) {
							pos = i - 1;
							break;
						}
					}
					if (pos = -0x3f3f3f3f3f3f3f3f) pos = n;
					
					l = 0, r = ene.size() - 1;
					while (l < r) {
						int mid = (l + r + 1) >> 1;
						if (ene[mid].first - y <= R) l = mid;
						else r = mid - 1;
					}
					
					if (l + 1 <= pos) cout << sums[l + 1] + b << ' ';
					else cout << sums[pos] + b << ' ';
				} else {
					bool flag = false;
					while (R) {
						if (abs(ene[ne - 1].first - y) > R) {
							cout << b << ' ';
							flag = true;
							break;
						} else if (ne > n || ne < 0) {
							cout << b << ' ';
							flag = true;
							break;
						} else {
							if (ene[ne - 1].second <= b) {
//								cout << ne << ' ' << dir << ' ' << R << endl;
								R -= ene[ne - 1].first - y;
								y = ene[ne - 1].first;
								b += ene[ne - 1].second;
								ne += dir;
							} else {
								R -= (ene[ne - 1].first - y) * 2;
								ne -= dir * 2;
								if (dir == 1) dir = -1;
								else dir = 1;
							}
						}
					}
					if (!flag) cout << b << ' ';
				}
		}

		cout << endl;
	}
	
	return 0;
}
