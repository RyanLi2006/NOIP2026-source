#include <bits/stdc++.h>
using namespace std;
//#define int long long
inline int read(){
	int x;
	cin >> x;
	return x;
}
inline long long read_ll(){
	long long x;
	cin >> x;
	return x;
}
const int N = 500005;
int n, q, a[N], x[N];
long long s[N];
struct segment_tree{
	long long mx[N << 2];
	#define ls x <<1
	#define rs x << 1 | 1
	#define LS ls, l, mid
	#define RS rs, mid + 1, r
	void build(int x = 1, int l = 1, int r = n){
		mx[x] = LLONG_MIN;
		if(l == r) return ;
		int mid = (l + r) >> 1;
		build(LS), build(RS);
	}
	void upd(int t, long long val, int x = 1, int l = 1, int r = n){
		if(l == r) return mx[x] = val, void();
		int mid = (l + r) >> 1;
		t <= mid ? upd(t, val, LS) : upd(t, val, RS);
		mx[x] = max(mx[ls], mx[rs]);
	}
	int ask_l(int t, long long val, int x = 1, int l = 1, int r = n){  // 询问 t 及左边第一个 > val 的位置。 
		if(t < l || mx[x] <= val) return 0;
		if(l == r) return l;
		int mid = (l + r) >> 1;
		if(t <= mid) return ask_l(t, val, LS);
		int res = ask_l(t, val, RS);
		return (res >= 1 ? res : ask_l(mid, val, LS));
	}
	int ask_r(int t, long long val, int x = 1, int l = 1, int r = n){  // 询问 t 及右边第一个  > val 的位置。 
		if(t > r || mx[x] <= val) return n + 1;
		if(l == r) return l;
		int mid = (l + r) >> 1;
		if(t > mid) return ask_r(t, val, RS);
		int res = ask_r(t, val, LS);
		return (res <= n ? res : ask_r(mid + 1, val, RS));
	}
}L, R;
inline void solve(){
	n = read(), q = read(), L.build(), R.build();
	for(int i = 1; i <= n; i++){
		a[i] = read(), s[i] = s[i - 1] + a[i];
		R.upd(i, a[i] - s[i - 1]), L.upd(i, a[i] + s[i]);
	}
	for(int i = 1; i <= n; i++) x[i] = read();
	for(; q; q--){
		int st = read(), p = read();
		long long step = read_ll();
		int l = upper_bound(x + 1, x + 1 + n, p) - x - 1, r = l + 1;
		while(true){
			int pre_r = r, pre_l = l;
			r = R.ask_r(r, st - s[l]);
			if(r > n){
				if(step < x[n] - p) r = max(pre_r, int(upper_bound(x + 1, x + 1 + n, p + step) - x));
				break;
			}
			if(step < x[r] - p){
				r = max(pre_r, int(upper_bound(x + 1, x + 1 + n, p + step) - x));
				break;
			}
			step -= x[r] - p, p = x[r];
			l = L.ask_l(l, st + s[r - 1]);
			if(l < 1){
				if(step < p - x[1]) l = min(pre_l, int(lower_bound(x + 1, x + 1 + n, p - step) - x) - 1);
				break;
			}
			if(step < p - x[l]){
				l = min(pre_l, int(lower_bound(x + 1, x + 1 + n, p - step) - x) - 1);
				break;
			}
			step -= p - x[l], p = x[l];
			if(pre_r == r && pre_l == l) break;
		}
		cout << st + (l <= r - 1 ? s[r - 1] - s[l] : 0) << " \n"[q == 1];
	}
}
signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	for(int test = read(), T = read(); T; T--) solve();
	return 0;
}
