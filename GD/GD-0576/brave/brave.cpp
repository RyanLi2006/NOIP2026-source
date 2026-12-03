#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
#define cfalse cin.tie(0)->sync_with_stdio(0)
const int maxn = 1e6 + 5;
int n, q, vis[maxn], pre[maxn], pr[maxn], x[maxn], a[maxn];
vector<vector<int>>g;
int s1(int b, int y, int ti){
	int l = 0, r = n + 1;
	while(l + 1 < r){
		int mid = (l + r) >> 1;
		if(pr[mid] <= b) l = mid;
		else r = mid;
	}
//	cout << l << endl;
	r = l + 1, l = 0;
	while(l + 1 < r){
		int mid = (l + r) >> 1;
		if(x[mid] - y <= ti) l = mid;
		else r = mid;
	}
//	cout << l << endl;
	return pre[l] + b;
}
void solve(){
	cin >> n >> q;
//	vector<int>a(n + 5, 0);
//	vector<int>x(n + 5, 0);
//	vector<int>tak;
//	vector<int>dis;
	for(int i = 1; i <= n; i++) cin >> a[i];
	for(int i = 1; i <= n; i++) cin >> x[i];
	for(int i = 1; i <= n; i++) vis[i] = 0;
	int sum_tak = 0, sum_dis = 0;
	for(int i = 1; i <= n; i++) pre[i] = pre[i - 1] + a[i];
	for(int i = 1; i <= n; i++){
		if(a[i] > pre[i - 1] + pr[i - 1]){// lim
			pr[i] = pr[i - 1] + a[i] - pre[i - 1] - pr[i - 1];
		}else pr[i] = pr[i - 1];
	}
//	for(int i = 1; i <= n; i++){
//		cout << pr[i] << ' ';
//	}
//	cout << endl;
	vector<int>as;
	while(q--){
		int b, y, r, opt = 1; cin >> b >> y >> r;
		int ll = -1, rr = -1;
		if(y < x[1]){
			as.push_back(s1(b, y, r));
			continue;
		}
		for(int i = 1; i <= n; i++) vis[i] = 0;
		while(r > 0){
//			cout << b << ' ' << y << ' ' << r << ' ' << opt << endl;
			if(opt == 1){
				int id = upper_bound(x + 1, x + 1 + n, y) - x;
				if(y >= x[n]) {r = 0; continue;}
				int xx = x[id], aa = a[id];
				if(vis[id] == 1){
					if(xx - y > r){
						r = 0;
					}else{
						r -= xx - y;
						y = xx;
					}
					continue;
				}
				if(xx - y > r) {
					r = 0;
				}else{
					r -= xx - y;
					if(aa > b){
						opt = -1;
						rr = id;//
						if(ll != -1){
							if(b < a[ll]) r = 0;
						} 
					}else{
						b += aa;
						vis[id] = 1;
					}
					y = xx;
				}
			}else if(opt == -1){
				int id = lower_bound(x + 1, x + 1 + n, y) - x;
				if(y <= x[1]){r = 0; continue;}
				id--; int xx = x[id], aa = a[id];
				if(vis[id] == 1){
					if(y - xx > r){
						r = 0;
					}else{
						r -= y - xx;
						y = xx;
					}
					continue;
				}
				if(y - xx > r){
					r = 0;
				}else{
					r -= y - xx;
					if(aa > b){
						opt = 1;
						ll = id;
						if(rr != -1){
							if(a[rr] > b) r = 0;
						}
					}else{
						b += aa;
						vis[id] = 1;
					}
					y = xx;
				}
			}
		}
		as.push_back(b);
	}
//	g.push_back(as);
	for(int i = 0; i < (int)as.size() - 1; i++) cout << as[i] << ' ';
	cout << as[as.size() - 1];
	cout << "\n";
}
signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cfalse;
	int c, T; cin >> c >> T;
	int f = T;
	while(T--) solve();
//	freopen("brave7.ans", "r", stdin);
//	cout << endl;
//	for(int j = 0; j < (int)g.size(); j++){
//		int id = 0;
//		for(auto k : g[j]){
//			int x; cin >> x;
//			if(x != k){
//				cout << j << ' ' << id << ' ' << x <<' ' << k << ' ' << 114514;
//				return 0;
//			}
//			id++;
//		}
//	}
//	cout << 1919810;
	return 0;
} 
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
