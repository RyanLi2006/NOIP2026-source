#include<bits/stdc++.h>
#define int long long
using namespace std;

const int inf = 1e18;

void solve1(){
	int n, q;
	cin >> n >> q;
	
	vector<int> a(n + 2), x(n + 2);
	for(int i = 1; i <= n; i++) cin >> a[i];
	for(int i = 1; i <= n; i++) cin >> x[i];
	a[0] = a[n + 1] = inf;
	x[0] = -inf, x[n + 1] = inf;
	
	while(q--){
		int b, y, tim;
		cin >> b >> y >> tim;
		
		int nf = lower_bound(x.begin(), x.end(), y) - x.begin();
		bool f = 1;
		int l = nf, r = nf - 1;
		while(tim){
			if(tim < abs(x[nf] - y)) break;
			if(a[l] > b && a[r] > b) break;
			tim -= abs(x[nf] - y);
			y = x[nf];
			if(b >= a[nf]){
				b += a[nf];
				if(f) r++, nf = r + 1;
				else l--, nf = l - 1;
			}
			else{
				f ^= 1;
				if(f) nf = r + 1;
				else nf = l - 1;
			}
		}
		
		cout << b;
		if(q != 0) cout << ' ';
	}
	
	cout << '\n';
}

//void solve2(){
//	int n, q;
//	cin >> n >> q;
//	
//	vector<int> a(n + 2), x(n + 2);
//	for(int i = 1; i <= n; i++) cin >> a[i];
//	for(int i = 1; i <= n; i++) cin >> x[i];
//	a[0] = a[n + 1] = inf;
//	x[0] = -inf, x[n + 1] = inf;
//	vector<int> pre(n + 2);
//	for(int i = 1; i <= n; i++) pre[i] = pre[i - 1] + a[i];
//	
//	while(q--){
//		int b, y, tim;
//		cin >> b >> y >> tim;
//		
//		int nf = lower_bound(x.begin(), x.end(), y) - x.begin();
//		bool f = 1;
//		int l = nf, r = nf - 1;
//		while(b < 30 && tim){
//			if(tim < abs(x[nf] - y)) break;
//			if(a[l] > b && a[r] > b) break;
//			tim -= abs(x[nf] - y);
//			y = x[nf];
//			if(b >= a[nf]){
//				b += a[nf];
//				if(f) r++, nf = r + 1;
//				else l--, nf = l - 1;
//			}
//			else{
//				f ^= 1;
//				if(f) nf = r + 1;
//				else nf = l - 1;
//			}
//		}
//		
//		if(f){
//			int lo = l, hi = n, t;
//			while(lo <= hi){
//				int mid = lo + hi >> 1;
//				if(x[mid] - y <= tim){
//					t = mid;
//					lo = mid + 1;
//				}
//				else hi = mid - 1;
//			}
//			auto now = max(r + 1, lower_bound(x.begin(), x.end(), y) - x.begin());
//			int add = max(0LL, pre[t] - pre[now - 1]);
//			cout << b + add;
//		}
//		else{
//			int lo = 1, hi = r, t;
//			while(lo <= hi){
//				int mid = lo + hi >> 1;
//				if(y - x[mid] <= tim){
//					t = mid;
//					hi = mid - 1;
//				}
//				else lo = mid + 1;
//			}
//			auto now = upper_bound(x.begin(), x.end(), y) - x.begin() - 1;
//			int add = pre[now] - pre[t];
//			cout << b + add;
//		}
//		if(q != 0) cout << ' ';
//	}
//	
//	cout << '\n';
//}

void solve2(){
	int n, q;
	cin >> n >> q;
	
	vector<int> a(n + 1), x(n + 1), pre(n + 1);
	for(int i = 1; i <= n; i++) cin >> a[i], pre[i] = pre[i - 1] + a[i];
	for(int i = 1; i <= n; i++) cin >> x[i];
	
	vector<int> need(n + 1);
	for(int i = 1; i <= n; i++){
		need[i] = max(need[i - 1], a[i] - pre[i - 1]);
	}
	
	while(q--){
		int b, y, tim;
		cin >> b >> y >> tim;
		
		int lo = 1, hi = n, t = 0;
		while(lo <= hi){
			int mid = lo + hi >> 1;
			if(x[mid] - y <= tim && need[mid] <= b){
				t = mid;
				lo = mid + 1;
			}
			else hi = mid - 1;
		}
		
		cout << b + pre[t];
		if(q != 0) cout << ' ';
	}
	
	cout << '\n';
}

signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	int c, T = 1;
	cin >> c >> T;
	if(15 <= c && c <= 17)
		while(T--) solve2();
	else 
		while(T--) solve1();
	return 0;
}
//真的怒了，这失败的solve2怎么调？ 
