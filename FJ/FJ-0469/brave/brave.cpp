#include<bits/stdc++.h>
using namespace std;
#define int long long
struct code{
	int n, q, a[514527], x[514527], s[514527], f1[25][514527], f2[25][514527], lg[514527];
	code(){
		lg[1] = 0;
		for(int i = 2; i <= 500000; i++) lg[i] = lg[i >> 1] + 1; 
	}
	int qry1(int l, int r){
		int g = lg[r - l + 1];
		return max(f1[g][l], f1[g][r - (1 << g) + 1]);
	}
	int qry2(int l, int r){
		int g = lg[r - l + 1];
		return max(f2[g][l], f2[g][r - (1 << g) + 1]);
	}
	void getr(int& k, int b){
		int l = k, r = n + 1;
		while(l < r){
			int mid = ((l + r) >> 1);
			if(qry1(k, mid) > b) r = mid;
			else l = mid + 1; 
		}
		k = l;
	}
	void getl(int& k, int b){
		int l = 0, r = k;
		while(l < r){
			int mid = ((l + r + 1) >> 1);
			if(qry2(mid, k) > b) l = mid;
			else r = mid - 1; 
		}
		k = l;
	}
	void operator()(){
		scanf("%lld%lld", &n, &q);
		for(int i = 1; i <= n; i++) scanf("%lld", &a[i]);
		for(int i = 1; i <= n; i++) scanf("%lld", &x[i]);
		for(int i = 1; i <= n; i++) s[i] = s[i - 1] + a[i];
		for(int i = 1; i <= n; i++) f1[0][i] = a[i] - s[i - 1], f2[0][i] = a[i] - s[n] + s[i];
		for(int j = 1; j <= 20; j++) for(int i = 1; i + (1 << j) - 1 <= n; i++)
			f1[j][i] = max(f1[j - 1][i], f1[j - 1][i + (1 << (j - 1))]), f2[j][i] = max(f2[j - 1][i], f2[j - 1][i + (1 << (j - 1))]);
		while(q--){
			int b, y, t; scanf("%lld%lld%lld", &b, &y, &t);
			int r = upper_bound(x + 1, x + n + 1, y) - x;
			int l = r - 1; int lo = l, ro = r;
			for(;;){
				int tl = l, tr = r;
				getr(r, b - s[l]);
				if(r > 1 && t <= x[r - 1] - y){
					r = max(tr, upper_bound(x + 1, x + n + 1, y + t) - x);
					break;
				}
				if(r == n + 1 || t <= ((x[r] - y) << 1)) break;
				t -= ((x[r] - y) << 1);
				getl(l, b - s[n] + s[r - 1]);
				if(l < n && t <= y - x[l + 1]){
					l = min(tl, lower_bound(x + 1, x + n + 1, y - t) - x - 1);
					break;
				}
				if(!l || t <= ((y - x[l]) << 1)) break;
				t -= ((y - x[l]) << 1);
				if(tl == l && tr == r) break;
			}
			printf("%lld%c", b + s[r - 1] - s[l], " \n"[!q]);
		}
	}
} solve;
signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int _; scanf("%*d%lld", &_);
	while(_--) solve();
	return 0;
}
