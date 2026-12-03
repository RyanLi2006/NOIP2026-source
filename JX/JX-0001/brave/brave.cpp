#include <iostream>
#include <algorithm>
#define fi first
#define se second
#define lowbit(x) (x & -(x))
using namespace std;
const int N = 5e5 + 7;
typedef long long ll;
typedef pair <int, int> pll;
int c, t;
int n, q;
int a[N], x[N], Lg[N];
ll w[N], lw[N], rw[N];
ll st[2][20][N];
ll query1(int l, int r){
	int k = Lg[r - l + 1];
	return max(st[0][k][l], st[0][k][r - (1 << k) + 1]);
}
ll query2(int l, int r){
	int k = Lg[r - l + 1];
	return max(st[1][k][l], st[1][k][r - (1 << k) + 1]);
}
void solve(){
	cin >> n >> q; Lg[0] = -1;
	for(int i = 1; i <= n; i++){
		cin >> a[i]; Lg[i] = Lg[i >> 1] + 1;
		w[i] = w[i - 1] + a[i];
	}
	for(int i = 1; i <= n; i++) cin >> x[i];
	for(int i = 1; i <= n; i++){
		lw[i] = a[i] - w[i - 1];
		rw[i] = a[i] - (w[n] - w[i]);
		st[0][0][i] = lw[i], st[1][0][i] = rw[i];
	}
	for(int j = 1; (1 << j) <= n; j++){
		for(int i = 1; i + (1 << j) - 1 <= n; i++){
			st[0][j][i] = max(st[0][j - 1][i], st[0][j - 1][i + (1 << (j - 1))]);
			st[1][j][i] = max(st[1][j - 1][i], st[1][j - 1][i + (1 << (j - 1))]);
		}
	}
	while(q--){
		ll b, y, r;
		cin >> b >> y >> r;
		if(y > x[n]){ cout << b << " "; continue ; }
		int L = lower_bound(x + 1, x + n + 1, y) - x, R = L - 1;
		bool f = false ;
		while(r){
			int pl = R + 1, pr = n, res = R;
			while(pl <= pr){
				int mid = (pl + pr) >> 1;
				if(query1(R + 1, mid) + w[R] <= b) res = mid, pl = mid + 1;
				else pr = mid - 1;
			}
			if(res == R && f) break ;
			if(res > R){
				if(x[res] >= y + r){
					int p = upper_bound(x + 1, x + n + 1, y + r) - x - 1;
					r = 0;
					if(p >= R) b += w[p] - w[R];
					break ;
				}
				r -= (x[res] - y), y = x[res], b += w[res] - w[R];
				if(r <= x[res + 1] - y) break;
				r -= (x[res + 1] - y), y = x[res + 1];
				if(res == n) break ;
			}else{
				if(r <= x[R + 1] - y) break ;
				r -= x[R + 1] - y, y = x[R + 1];
			}
			R = res;
			pl = 1, pr = L - 1, res = L;
			while(pl <= pr){
				int mid = (pl + pr) >> 1;
				if(query2(mid, L - 1) + w[n] - w[L - 1] <= b) res = mid, pr = mid - 1;
				else pl = mid + 1;
			}
			if(res == L) break ;
			f = true ;
			if(x[res] <= y - r){
				int p = lower_bound(x + 1, x + n + 1, y - r) - x;
				r = 0; 
				if(L >= p) b += w[L - 1] - w[p - 1];
				break ;
			}
			r -= (y - x[res]), y = x[res], b += w[L - 1] - w[res - 1];
			if(r <= y - x[res - 1]) break ;
			r -= y - x[res - 1], y = x[res - 1];
			if(res == 1) break ;
			L = res;
		}
		cout << b << " ";
	}
	cout << "\n";
}
int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	cin >> c >> t;
	while(t--){
		solve();
	}
	return 0;
}
