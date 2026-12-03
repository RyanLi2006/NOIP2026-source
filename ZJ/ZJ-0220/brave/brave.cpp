#include<bits/stdc++.h>
#define int long long
using namespace std;
int read(){
	int s = 0, f = 1; signed c = getchar();
	for(; !isdigit(c); c = getchar()) if(c == '-') f = -f;
	for(; isdigit(c); c = getchar()) s = (s* 10) + (c ^ 48);
	return s * f;
}
void write(int x){
	if(x < 0) x = -x, putchar('-');
	if(x > 9) write(x / 10);
	putchar('0' + x % 10);
}
const int N = 5e5 + 10, inf = 1e18;
int n, q, len, x[N], a[N], pre_sum[N], suf_sum[N], lft[N], rgt[N];
struct node{
	int p, l, r, mx;
	node(int p = 0, int l = 0, int r = 0, int mx = 0) : p(p), l(l), r(r), mx(mx) {}
}tmp[N];
struct Segment_Tree{
	int sgt[N << 2];
	void build(int p, int l, int r, int *arr){
		if(l == r){
			sgt[p] = arr[l];
			return;
		}
		int mid = l + r >> 1;
		build(p << 1, l, mid, arr), build(p << 1 | 1, mid + 1, r, arr);
		sgt[p] = max(sgt[p << 1], sgt[p << 1 | 1]);
	}
	void split(int p, int l, int r, int x, int y){
		if(y < l || r < x) return;
		if(x <= l && r <= y){
			tmp[++ len] = node(p, l, r, sgt[p]);
			return;
		}
		int mid = l + r >> 1;
		split(p << 1, l, mid, x, y), split(p << 1 | 1, mid + 1, r, x, y);
	}
	int qry_pre(int p, int l, int r, int k){
		if(l == r) return l;
		int mid = l + r >> 1;
		if(sgt[p << 1] > k) return qry_pre(p << 1, l, mid, k);
		return qry_pre(p << 1 | 1, mid + 1, r, k);
	}
	int qry_suf(int p, int l, int r, int k){
		if(l == r) return l;
		int mid = l + r >> 1;
		if(sgt[p << 1 | 1] > k) return qry_suf(p << 1 | 1, mid + 1, r, k);
		return qry_suf(p << 1, l, mid, k);
	}
}T_lft, T_rgt;
int sum(int l, int r){
	if(l > r) return 0;
	return pre_sum[r] - pre_sum[l - 1];
}
int calc(int b, int y, int t){
	int l, r;
	l = upper_bound(x + 1, x + n + 1, y) - x - 1;
	r = lower_bound(x + 1, x + n + 1, y) - x;
	// cout << "L, R: " << l << " " << r << "\n";
	for(int idx, lstl, lstr; t >= 0;){
		lstl = l, lstr = r;

		len = 0;//to right
		T_rgt.split(1, 1, n, r, n);
		// cout << b - pre_sum[r - 1] << "\n";
		// cout << "split_result:\n";
		// for(int i = 1; i <= len; ++ i){
		// 	cout << tmp[i].l << " " << tmp[i].r << " " << tmp[i].mx << "\n";
		// }
		idx = -1;
		for(int i = 1; i <= len; ++ i){
			if(tmp[i].mx > b - pre_sum[r - 1]){
				idx = T_rgt.qry_pre(tmp[i].p, tmp[i].l, tmp[i].r, b - pre_sum[r - 1]);
				break;
			}
		}
		if(idx == -1) idx = n + 1;
		// cout << idx << "\n";
		if(x[idx] - y > t){
			// cout << y + t << "\n";
			idx = upper_bound(x + r, x + n + 1, y + t) - x - 1;
			b += sum(r, idx);
			t = 0;
			break;
		}else{
			t -= x[idx] - y;
			b += sum(r, idx - 1);
			r = idx, y = x[idx];
		}

		len = 0;//to_left
		T_lft.split(1, 1, n, 1, l);
		idx = -1;
		for(int i = len; i >= 1; -- i){
			if(tmp[i].mx > b - suf_sum[l + 1]){
				idx = T_lft.qry_suf(tmp[i].p, tmp[i].l, tmp[i].r, b - suf_sum[l + 1]);
				break;
			}
		}
		if(idx == -1) idx = 0;
		if(y - x[idx] > t){
			idx = lower_bound(x + 1, x + l + 1, y - t) - x;
			b += sum(idx, l);
			t = 0;
			break;
		}else{
			t -= (y - x[idx]);
			b += sum(idx + 1, l);
			l = idx, y = x[idx];
		}

		if(lstl == l && lstr == r) break;
	}
	return b;
}
void solve(){
	n = read(), q = read();
	for(int i = 1; i <= n; ++ i) a[i] = read();
	for(int i = 1; i <= n; ++ i) x[i] = read();
	x[0] = -inf, x[n + 1] = inf;
	for(int i = 1, j; i <= n; ++ i){
		j = n - i + 1;
		pre_sum[i] = pre_sum[i - 1] + a[i];
		suf_sum[j] = suf_sum[j + 1] + a[j];
		rgt[i] = a[i] - pre_sum[i - 1];
		lft[j] = a[j] - suf_sum[j + 1];
	}
	// for(int i = 1; i <= n; ++ i) cout << rgt[i] << " ";
	// cout << "\n";
	// for(int i = 1; i <= n; ++ i) cout << lft[i] << " ";
	// cout << "\n";
	T_rgt.build(1, 1, n, rgt), T_lft.build(1, 1, n, lft);
	for(int b, y, t; q --;){
		b = read(), y = read(), t = read();
		write(calc(b, y, t)), putchar(' ');
	}
	puts("");
}
signed main(){
	freopen("brave.in", "r", stdin), freopen("brave.out", "w", stdout);
	int c = read();
	for(int T = read(); T --;)
		solve();
	return 0;
}