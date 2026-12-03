#include <iostream>
#include <algorithm>
#include <cmath>
#include <vector>
using namespace std;

int c, t;

int n, q;
struct Devil {
	int a;
	int x;
	
	Devil(int a, int x) : a(a), x(x) {}
	
	bool operator <(const Devil &other) const {
		return this->x < other.x;
	}
};
vector<Devil> d;
int a[500001], x[500001];
int b, y;
long long r;

long long r0;

bool dir;

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	
	cin >> c >> t;
	while (t--) {
		cin >> n >> q;
		for (int i = 1; i <= n; ++i) {
			cin >> a[i];
			
		}
		for (int i = 1; i <= n; ++i) {
			cin >> x[i];
		}
		
		while (q--) {
			cin >> b >> y >> r;
			
			dir = true;
			
			d.clear();
			r0 = 0;
			for (int i = 1; i <= n; ++i) {
				d.push_back(Devil(a[i], x[i]));
			}

		
			while (r0 < r) {
				vector<Devil>::iterator it;
				if (d.empty()) {
					break;
				}
				
				if (dir) {
					it = upper_bound(d.begin(), d.end(), Devil(b, y));
					if (it == d.end()) {
						break;
					}
				} else {
					it = lower_bound(d.begin(), d.end(), Devil(b, y));
					if (it == d.begin()) {
						break;
					}
					--it;
				}
				
				r0 += abs(y - it->x);
				if (r0 > r) {
					break;
				}
				y = it->x;
				
				if (b >= it->a) {
					b += it->a;
					d.erase(it);
				} else {
					dir = !dir;
				}
			}
			
			cout << b << ' ';
		}
		cout << '\n';
	}
	return 0;
}
