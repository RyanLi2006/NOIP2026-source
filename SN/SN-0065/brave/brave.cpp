#include <bits/stdc++.h>
using namespace std;
#define SHIH_SSU 0
typedef long long ll;
const int N = 5e5 + 5;

ll a[N], c[N], sum[N];
int x[N];

void Sol(){
	int n, q; cin >> n >> q;
	for(int i = 1; i <= n; i ++) cin >> a[i];
	for(int i = 1; i <= n; i ++) cin >> x[i];
	
	while(q --){
		ll j, tim; int y;
		cin >> j >> y >> tim;
		int r = upper_bound(x + 1, x + n + 1, y) - x;
		int l = r - 1;
		
		if(r > n){
			cout << j;
			if(q) cout<< ' ';
			continue;
		}
		
		while(tim){
			for(; r <= n + 1; r ++){
				if(r == n + 1){
					tim = 0;
					break;
				}
				tim -= (x[r] - y); y = x[r];
				if(tim < 0){
					tim = 0;
					break;
				}
				if(j >= a[r]){
					j += a[r];
					continue;
				}
				else break;
			}
			
			if(tim <= 0) break;
			
			if(a[l] > j) break;
			for(; l >= 0; l --){
				if(l == 0){
					tim = 0;
					break ;
				}
				tim -= (y - x[l]); y = x[l];
				if(tim < 0){
					tim = 0;
					break ;
				}
				if(j >= a[l]){
					j += a[l];
					continue;
				}
				else break;
			}
		}
		
		cout << j;
		if(q) cout<< ' ';
	}
	cout << '\n';
}

void _Sol(){
	int n, q; cin >> n >> q;
	for(int i = 0; i <= n + 1; i ++){
		a[i] = x[i] = sum[i] = c[i] = 0LL;
	}
	for(int i = 1; i <= n; i ++) cin >> a[i];
	for(int i = 1; i <= n; i ++) cin >> x[i];
	for(int i = 1; i <= n; i ++) sum[i] = sum[i - 1] + a[i];
	
	ll Mx = 0, tmp = 0;
	for(int i = 1; i <= n; i ++){
		if(tmp < a[i]){
			Mx += a[i] - tmp;
			tmp = a[i];
			tmp += a[i];
		}
		else tmp += a[i];
		c[i] = Mx;
	}
	
//	for(int i = 1; i <= n; i ++) cout << c[i] << '\n';
	
	while(q --){
		ll j, tim; int y;
		cin >> j >> y >> tim;
		
		tim = y + tim;
		int l = upper_bound(c + 1, c + n + 1, j) - c - 1;
		int r = upper_bound(x + 1, x + n + 1, tim) - x - 1;
		
//		cout << l << ' ' << r << '\n';
		
		int p = min(l, r);
		cout << j + sum[p];
		if(q) cout << ' ';
	}
	cout << '\n';
}

int main(){
//	freopen("brave7.in", "r", stdin);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

	int c, t; cin >> c >> t;
	if(c >= 15 && c <= 17){
		while(t --) _Sol();
	}
	else while(t --) Sol();
	
	return SHIH_SSU;
}
