#include<bits/stdc++.h>
#define LL long long
#define pii pair<int, int>
#define pll pair<LL, LL>
#define rep(i, a, b) for(int i = (a); i <= (b); i++)
#define per(i, a, b) for(int i = (a); i >= (b); i--)
#define pb push_back
#define fi first
#define se second
using namespace std;

const int N = 5e5 + 10;
int C, T, n, q, a[N], x[N];
bool vis[N];

void solve() {
	cin >> n >> q;
	rep(i, 1, n) cin >> a[i];
	rep(i, 1, n) cin >> x[i];
	rep(i, 1, q) {
		LL b, y, R; cin >> b >> y >> R;
		int r = upper_bound(x + 1, x + n + 1, y) - x;
		int l = r - 1, dir = 1; //即将要面对的敌人的编号 
		R -= x[r] - y;
		while(R >= 0) {
			if(a[l] > b && a[r] > b) break;
			if(dir) {
				if(a[r] > b) { //打不过 
					dir = 0;
					R -= x[r] - x[l]; //到左边 
				}
				else {
					b += a[r];
					r++;
					if(r > n) break;
					R -= x[r] - x[r - 1];
				}
			}
			else {
				if(a[l] > b) { //打不过 
					dir = 1;
					R -= x[r] - x[l]; //到右边 
				}
				else {
					b += a[l];
					l--;
					if(l < 1) break;
					R -= x[l + 1] - x[l];
				}
			}
		}
		cout << b << ' ';
	}
	cout << '\n';
}

int main() {
//	freopen("brave6.in", "r", stdin);
//	freopen("my.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int TIME1 = clock();
	cin >> C >> T;
	while(T--) solve();
	int TIME2 = clock();
#ifdef LOCAL
	cerr << "\n------------------------RUN OVER\n";
	cerr << TIME2 - TIME1 << " ms passed\n";
#endif
	return 0;
}
//fc /W my.out brave6.ans
