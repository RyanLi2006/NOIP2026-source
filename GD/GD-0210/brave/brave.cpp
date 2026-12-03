#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e5 + 7;
int n, q, a[N], x[N], s[N], mx;
int sub[N][22], add[N][22];

int mxadd(int l, int r){
	int lv = __lg(r - l + 1);
	return max(add[l][lv], add[r - (1 << lv) + 1][lv]);
}
int mxsub(int l, int r){
	int lv = __lg(r - l + 1);
	return max(sub[l][lv], sub[r - (1 << lv) + 1][lv]);
}

void ansQur(int b, int y, int lt){
	int l = 0, r = n + 1;
	while(l + 1 < r){
		int mid = (l + r) >> 1;
		if(x[mid] >= y) r = mid;
		else l = mid;
	}
	int st = r, dir = 0;
	int cl = st, cr = st - 1;
	while(1){
		if(dir >= 0){
			l = cr, r = n + 1;
			while(l + 1 < r){
				int mid = (l + r) >> 1;
				if(mxsub(cr + 1, mid) <= b - s[cr]) l = mid;
				else r = mid;
			}
			if(dir && l == cr){cout << b; return;}
			else if(x[l + 1] - y <= lt){
				lt -= (x[l + 1] - y);
				b += s[l] - s[cr], y = x[l + 1], dir = -1, cr = l;
				continue;
			}
			else{
				int nl = cr, nr = l + 1;
				while(nl + 1 < nr){
					int mid = (nl + nr) >> 1;
					if(x[mid] - y <= lt) nl = mid;
					else nr = mid;
				}
				b += a[nl] - a[cr];
				cout << b; return;
			}
		}
		else{
			l = 0, r = cl;
			while(l + 1 < r){
				int mid = (l + r) >> 1;
				if(b + s[cl - 1] >= mxadd(mid, cl - 1)) r = mid;
				else l = mid;
			}
			if(dir && r == cl){cout << b; return;}
			else if(y - x[r - 1] <= lt){
				lt -= (y - x[r - 1]);
				b += s[cl - 1] - s[r - 1], y = x[r - 1], dir = 1, cl = r;
				continue;
			}
			else{
				int nl = r - 1, nr = cl;
				while(nl + 1 < nr){
					int mid = (nl + nr) >> 1;
					if(y - x[mid] <= lt) nr = mid;
					else nl = mid;
				}
				b += a[cl - 1] - a[nr - 1];
				cout << b; return; 
			}
		}
	}
}

void solve(){
	cin >> n >> q;
	mx = s[0] = 0;
	for(int i = 1; i <= n; i ++){
		cin >> a[i];
		mx = max(mx, a[i]);
		s[i] = s[i - 1] + a[i];
		sub[i][0] = a[i] - s[i - 1];
		add[i][0] = a[i] + s[i];
	}
	for(int i = 1; (1 << i) <= n; i ++){
		for(int j = 1; j + (1 << i) - 1 <= n; j ++){
			sub[j][i] = max(sub[j][i - 1], sub[j + (1 << (i - 1))][i - 1]);
			add[j][i] = max(add[j][i - 1], add[j + (1 << (i - 1))][i - 1]);
		}
	}
	for(int i = 1; i <= n; i ++) cin >> x[i];
	x[0] = -1e18, x[n + 1] = 1e18;
	for(int i = 1; i <= n; i ++) a[i] += a[i - 1];
	for(int i = 1; i <= q; i ++){
		int b, y, lt; cin >> b >> y >> lt;
		ansQur(b, y, lt);
		if(i < q) cout << " ";
	}
	cout << "\n";
}

signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0);
	int c, t; cin >> c >> t;
	while(t --) solve();
	return 0;
}

