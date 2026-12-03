#include<bits/stdc++.h>

using namespace std;

typedef long long ll;
typedef unsigned long long ull;
typedef pair<int, int> pii;

const int N = 5e5 + 5;

struct Monster {
	ll a, x;
} mon[N];

int Case;
int n, q;
ll b, y, r, vis[N], sum[N];
//RP++
int binarySearch(int y) {
	int l = 0, r = n + 1;
	while(l + 1 < r) {
		int mid = l + r >> 1;
		if(mon[mid].x < y) l = mid;
		else r = mid;
	}
	return l;
}

void solve() {
	memset(vis, 0, sizeof vis);
	cin >> n >> q;
	for(int i = 1; i <= n; i++) cin >> mon[i].a;
	for(int i = 1; i <= n; i++) cin >> mon[i].x;
	sort(mon + 1, mon + 1 + n, [&](const Monster& A, const Monster& B) {
		return A.x < B.x;
	});
	while(q--) {
		cin >> b >> y >> r;
		if(1 <= Case && Case <= 9) {
			int P, Q, dir = 1;
			P = binarySearch(y), Q = P + 1;
			while(r) {
				if(dir == 1) {
					if(r < mon[Q].x - y || Q > n || vis[Q] && vis[Q] == b) break;
					r -= mon[Q].x - y;
					if(mon[Q].a <= b) {
						b += mon[Q].a, y = mon[Q].x, Q++;
					} else {
						vis[Q] = b, dir = -1;
					}
				} else {
					if(r < y - mon[P].x || P < 1 || vis[P] && vis[P] == b) break;
					r -= y - mon[P].x;
					if(mon[P].a <= b) {
						b += mon[P].a, y = mon[P].x, P--; 
					} else {
						vis[P] = b, dir = 1;
					}
				}
			}
			cout << b << " ";
		}
	}
	cout << endl;
}

int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);

	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);

	int T = 1;
//	cin >> T;
	cin >> Case >> T;
	while(T--) solve();

	return 0;
}

