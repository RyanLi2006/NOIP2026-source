#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 6e5+50;
int c, T, n, q, a[N], x[N], sl[N], sr[N], dl[N], dr[N], cd[N];
struct Node{
	int mx;
} tr[8*N][2];
void pushup(int u){
	tr[u][0].mx = max(tr[u<<1][0].mx, tr[u<<1|1][0].mx);
	tr[u][1].mx = max(tr[u<<1][1].mx, tr[u<<1|1][1].mx);
}
void build(int u, int l, int r){
	if(l == r){
		tr[u][0].mx = dl[l];
		tr[u][1].mx = dr[l];
		return ;
	}
	int mid = (l+r)>>1;
	build(u<<1, l, mid);
	build(u<<1|1, mid+1, r);
	pushup(u);
}
int query(int u, int l, int r, int L, int R, int k, int id){
	if(l >= L && r <= R && tr[u][id].mx <= k) return 0;
	if(l == r){
		if(tr[u][id].mx > k) return l;
		return 0;
	}
	int mid = (l+r)>>1, ans = 0;
	if(id == 1){
		if(mid < R) ans = query(u<<1|1, mid+1, r, L, R, k, id);
		if(ans) return ans;
		if(mid >= L) ans = query(u<<1, l, mid, L, R, k, id);
		return ans;
	}
	if(mid >= L) ans = query(u<<1, l, mid, L, R, k, id);
	if(ans) return ans;
	if(mid < R) ans = query(u<<1|1, mid+1, r, L, R, k, id);
	return ans;
}
int lb(int t){
	int l = 1, r = n+1;
	while(l < r){
		int mid = (l+r)>>1;
		if(x[mid] <= t) l = mid+1;
		else r = mid;
	}
	return l-1;
}
signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> T;
	while(T--){
		cin >> n >> q;
		sr[n+1] = 0;
		for(int i = 1; i <= n; i++) cin >> a[i], cd[i] = a[i];
		for(int i = 1; i <= n; i++) sl[i] = sl[i-1]+a[i], dl[i] = a[i]-sl[i-1];
		for(int i = n; i >= 1; i--) sr[i] = sr[i+1]+a[i], dr[i] = a[i]-sr[i+1];
		build(1, 1, n);
		for(int i = 1; i <= n; i++) cin >> x[i];
		x[n+1] = 1e18;
		while(q--){
			int b, y, t;
			cin >> b >> y >> t;
			if(c <= 9){
				for(int i = 1; i <= n; i++) a[i] = cd[i];
				int d = 1, xl = lb(y);
				int xr = xl+1, w = 0;
				t -= x[xr]-y;
				while(t >= 0 && w < 2){
					if(d == 1){
						if(b >= a[xr]){
							b += a[xr], a[xr] = 0;
							if(xr == n) break;
							t -= x[xr+1]-x[xr];
							xr++;
							w = 0;
						}else{
							w ++;
							d = 0;
							t -= x[xr]-x[xl];
						}
					} else{
						if(b >= a[xl]){
							b += a[xl], a[xl] = 0;
							if(xl == 1) break;
							t -= x[xl]-x[xl-1];
							xl--;
							w = 0;
						} else{
							w++;
							d = 1;
							t -= x[xr]-x[xl];
						}
					}
				}
				cout << b << ' ';
				continue;
			}
			int xl = lb(y), xr = lb(y+t);
			if(xl >= xr){
				cout << b << ' ';
				continue;
			}
			int xf = query(1, 1, n, xl+1, xr, b-sl[xl], 0);
			if(xf == 0){
				cout << b+sl[xr]-sl[xl] << ' ';
				continue;
			}
			b += sl[xf-1]-sl[xl];
			t -= 2*(x[xf]-y);
			if(t <= 0){
				cout << b << ' ';
				continue;
			}
			xr = xl+1, xl = lb(y-t);
			if(y-t > x[xl] || xl == 0) xl++;
			if(xl >= xr){
				cout << b << ' ';
				continue;
			}
			xf = query(1, 1, n, xl, xr-1, b-sr[xr], 1);
			cout << xl << ' ' << xr << ' ' << xf << ' ' << b << ' ' << t << '\n';
			if(xf == 0){
				cout << b+sr[xl]-sr[xr] << ' ';
				continue;
			}
			b += sr[xf+1]-sr[xr];
			cout << b << ' ';
		}
		cout << "\n";
	}
	return 0;
}
