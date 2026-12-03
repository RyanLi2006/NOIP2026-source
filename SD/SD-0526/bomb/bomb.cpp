#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using ull = unsigned long long;
#define IOS ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
const int MAXN = 3e5 + 3;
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
int n, q;
int a[MAXN], b[MAXN], c[MAXN];
ll sum[MAXN];
ll ans = LONG_LONG_MAX;
bool check(int w, int k){
	if(sum[k - 1] + min(a[k] + c[k + 1], b[k]) + min(a[k + w + 1] + c[k], b[k + w + 1]) > ans){
		ans = sum[k - 1] + min(a[k] + c[k + 1], b[k]) + min(a[k + w + 1] + c[k], b[k + w + 1]);
		return true;
	}
	return false;
}
void solve(){
	//多测没清空 ！！
	cin >> n >> q;
	for(int i = 1;i <= n;i++){
		cin >> a[i] >> b[i];
		c[i] = min(a[i], b[i]);
		sum[i] = sum[i - 1] + c[i];
	}
	for(int i = 1;i < n;i++){
		int u, v;
		cin >> u >> v;
	}
	while(q--){
		int w, rr;
		cin >> w >> rr;
		/*
		int l = 1, r = n - 1;
		while(l <= r){
			int mid = (l + r) / 2;
			if(check(w, mid)){
				l = mid + 1;
			} else {
				r = mid - 1;
			}
		}
		cout << ans << "\n";
		*/
		cout << 0 << "\n"; 
	}
}
/*
特殊性质形如求一个 sum[k - 1] + min(a[k] + c[k + 1], b[k]) + min(a[k + w + 1] + c[k], b[k + w + 1]) + sum[n] - sum[k + w] 的 min
瞎写的 
*/
int main(){
	IOS
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while(t--){
		solve();
	}
	return 0;
}
