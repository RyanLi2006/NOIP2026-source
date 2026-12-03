#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e5 + 5;
int maxx[N], sum[N], a[N], x[N], n, q, b, y, r;
bool check(int mid){return b >= maxx[mid] && x[mid] - y <= r;}
void cwk(){
	for(int i = 1; i <= n; i++){
		sum[i] = sum[i - 1] + a[i];
		maxx[i] = max(a[i] - sum[i - 1], maxx[i - 1]);
	}
}
void cwk2(){
	int l = 0, r = n, ans;
	while(l <= r){
		int mid = (l + r) >> 1;
		if(check(mid)){
			ans = mid;
			l = mid + 1;
		}else r = mid - 1;
	}
	cout << sum[ans] + b << " ";
}
void wk(){
	int rr = lower_bound(x + 1, x + n + 1, y) - x;
	int ll = rr - 1;
	int w = y;
	for(int i = 1; i <= 2 * n; i++){
		int flag = 0;
		while(rr <= n){
			if(x[rr] - w > r){
				cout << b << " ";
				return ;
			}
			r -= x[rr] - w;
			w = x[rr];
			if(b >= a[rr]) b += a[rr++], flag = 1;
			else break;
		}
		if(rr > n){
			cout << b << " ";
			return ;
		}
		while(ll >= 1){
			if(w - x[ll] > r){
				cout << b << " ";
				return ;
			}
			r -= w - x[ll];
			w = x[ll];
			if(b >= a[ll]) b += a[ll--], flag = 1;
			else break;
		}
		if(ll < 1){
			cout << b << " ";
			return ;
		}
		if(!flag){
			cout << b << " ";
			return ;
		}
	}
	cout << b << " ";
	return ;
}
signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while(t--){
		cin >> n >> q;
		for(int i = 1; i <= n; i++) cin >> a[i];
		for(int i = 1; i <= n; i++) cin >> x[i];
		if(15 <= c && c <= 17) cwk();
		while(q--){
			cin >> b >> y >> r;
			if(15 <= c && c <= 17) cwk2();
			else wk();
		}
		cout << endl;
	}
	return 0;
}
