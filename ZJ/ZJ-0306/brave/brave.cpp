#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e5 + 10;
int c, T;
int n, q;
int a[N], x[N];
int stac[2][N];
int lc[2];
void solve(){
	cin >> n >> q;
	for (int i = 1; i <= n; i ++){
		cin >> a[i];
	}
	for (int i = 1; i <= n; i ++){
		cin >> x[i];
	}
	int b, y, r;
	for (int i = 1; i <= q; i ++){
		cin >> b >> y >> r;
		int st = 0, ll = 1, rr = n;
		while (ll <= rr){
			int mid = ll + rr >> 1;
			if (x[mid] < y) ll = mid + 1, st = mid;
			else rr = mid - 1;
		}
		lc[0] = lc[1] = 0;
		for (int j = 1; j <= st; j ++) stac[0][++ lc[0]] = j;
		for (int j = n; j > st; j --) stac[1][++ lc[1]] = j;
		int typ = 1;
		int non = 0;
		//cout << "test\n";
		while(1){
			if (!lc[typ]) break;
			while(lc[typ] && r >= abs(y - x[stac[typ][lc[typ]]]) && b >= a[stac[typ][lc[typ]]]){
				r -= abs(y - x[stac[typ][lc[typ]]]);
				b += a[stac[typ][lc[typ]]];
				//cout << b << '\n';
				y = x[stac[typ][lc[typ]]];
				lc[typ] --;
				non = 0;
			}
			if (!lc[typ]) break;
			if (non) break;
			if (r >= abs(y - x[stac[typ][lc[typ]]])){
				r -= abs(y - x[stac[typ][lc[typ]]]);
				y = x[stac[typ][lc[typ]]];
				typ = 1 - typ;
				non = 1;
			}
			else break;
		}
		cout << b;
		if (i != q) cout << ' ';
	}
	cout << '\n';
}
int sum[N];
void solB(){
	cin >> n >> q;
	for (int i = 1; i <= n; i ++){
		cin >> a[i];
		sum[i] = sum[i - 1] + a[i];
	}
	for (int i = 1; i <= n; i ++){
		cin >> x[i];
	}
	int b, y, r;
	for (int i = 1; i <= q; i ++){
		cin >> b >> y >> r;
		int st = 0, ll = 1, rr = n;
		while (ll <= rr){
			int mid = ll + rr >> 1;
			if (x[mid] < y) ll = mid + 1, st = mid;
			else rr = mid - 1;
		}
		lc[0] = lc[1] = 0;
		for (int j = 1; j <= st; j ++) stac[0][++ lc[0]] = j;
		for (int j = n; j > st; j --) stac[1][++ lc[1]] = j;
		int typ = 1;
		int non = 0;
		//cout << "test\n";
		while(1){
			if (!lc[typ]) break;
			while(lc[typ] && r >= abs(y - x[stac[typ][lc[typ]]]) && b >= a[stac[typ][lc[typ]]]){
				r -= abs(y - x[stac[typ][lc[typ]]]);
				b += a[stac[typ][lc[typ]]];
				//cout << b << '\n';
				y = x[stac[typ][lc[typ]]];
				lc[typ] --;
				non = 0;
				if (b >= 30) break;
			}
			if (b >= 30) break;
			if (!lc[typ]) break;
			if (non) break;
			if (r >= abs(y - x[stac[typ][lc[typ]]])){
				r -= abs(y - x[stac[typ][lc[typ]]]);
				y = x[stac[typ][lc[typ]]];
				typ = 1 - typ;
				non = 1;
			}
			else break;
		}
		if (b >= 30){
			int res = 0, ll = 1, rr = lc[typ];
			while (ll <= rr){
				int mid = ll + rr >> 1;
				if (abs(x[stac[typ][mid]] - y) <= r) res = mid, rr = mid - 1;
				else ll = mid + 1;
			}
			if (res) {
				if (typ == 0) b += sum[stac[typ][lc[typ]]] - sum[stac[typ][res] - 1];
				else b += sum[stac[typ][res]] - sum[stac[typ][lc[typ]] - 1];
			}
		}
		cout << b;
		if (i != q) cout << ' ';
	}
	cout << '\n';
}
int p[N], mx[N];
void solC(){
	cin >> n >> q;
	for (int i = 1; i <= n; i ++){
		cin >> a[i];
		sum[i] = sum[i - 1] + a[i];
		p[i] = a[i] - sum[i - 1];
		mx[i] = max(mx[i - 1], p[i]);
	}
	for (int i = 1; i <= n; i ++){
		cin >> x[i];
	}
	int b, y, r;
	for (int i = 1; i <= q; i ++){
		cin >> b >> y >> r;
		int res = 0, ll = 1, rr = n;
		while (ll <= rr){
			int mid = ll + rr >> 1;
			if (mx[mid] <= b && x[mid] - y <= r) res = mid, ll = mid + 1;
			else rr = mid - 1;
		}
		b += sum[res];
		cout << b;
		if (i != q) cout << ' ';
	}
	cout << '\n';
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> T;
	while (T --){
		if (10 <= c && c <= 12) solB();
		else if (15 <= c && c <= 17) solC();
		else solve();
	}
	return 0;
}
