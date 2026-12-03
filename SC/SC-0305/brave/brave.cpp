#include <bits/stdc++.h>
#define int long long
#define endl "\n"

using namespace std;

const int N = 5e5 + 9;

vector < pair <int, int> > s;

stack < pair <int, int> > a;
deque < pair <int, int> > b;

int n, q;
int c, T;

inline int dis(int a, int b) {
	return abs(a - b);
}

signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cout.tie(0);
	cin.tie(0);
	cin >> c >> T;
	while(T--) {
		cin >> n >> q;
		for(int i = 1; i <= n; i++) {
			int w;
			cin >> w;
			s.push_back({0, w});
		}
		for(int i = 1; i <= n; i++) {
			int x;
			cin >> x;
			s[i - 1] = {x, s[i - 1].second};
		}
		sort(s.begin(), s.end());
		for(int i = 1; i <= q; i++) {
			int failure = 0;
			bool flag = 1;
			int value, position, cnt;
			cin >> value >> position >> cnt;
			for(auto spot : s) {
				int x = spot.first;
				if(position <= x) {
					b.push_back(spot);
				}else {
					a.push(spot);
				}
			}
			while(cnt) {
				if(failure >= 2) {
					break;
				}
				if(flag) {
					if(b.empty()) {
						break;
					}
					if(cnt >= dis(position, b.front().first)) {
						cnt -= dis(position, b.front().first);
						position = b.front().first;
					}else {
						break;
					}
					if(value >= b.front().second) {
						value += b.front().second;
						b.pop_front();
						failure = 0;
					}else {
						failure++;
						flag = 0;
					}
				}else {
					if(a.empty()) {
						break;
					}
					if(cnt >= dis(position, a.top().first)) {
						cnt -= dis(position, a.top().first);
						position = a.top().first;
					}else {
						break;
					}
					if(value >= a.top().second) {
						value += a.top().second;
						failure = 0;
						a.pop();
					}else {
						failure++;
						flag = 1;
					}
				}
			}
			cout << value << (i < q ? " " : endl);
			while(!a.empty()) {
				a.pop();
			}
			while(!b.empty()) {
				b.pop_front();
			}
		}
		s.clear();
	}
	return 0;
}
