#include<bits/stdc++.h>
#define int long long
using namespace std;
int c, t, n, a[5005], p, v[5005], ans;
const int mod = 1e9 + 7;
int mypow(int x, int y){
	int res = 1;
	while(y){
		if(y & 1){
			res = (res * x) % mod;
		}
		x = (x * x) % mod;
		y >>= 1;
	} 
	return res;
}
void dfs(int x){
	if(x == n + 1){
		bool flag = true;
		int sum = 0;
		for(int i = 1;i <= n;i++){
			int l = i, r = i;
			while(l >= 2 && v[l - 1] == v[i]) l--;
			while(r < n && v[r + 1] == v[i]) r++;
			sum += v[i];
			if(!(v[i] >= l && v[i] <= r || v[i] == a[i])){
				flag = false;
				break;
			}
		} 
		if(flag){
//			for(int i = 1;i <= n;i++){
//				cout << v[i] << " ";
//			}
//			cout << "\n";
			ans = (ans + mypow(p, sum)) % mod;
		}
		return;
	}
	for(int i = 0;i <= n;i++){
		v[x] = i;
		dfs(x + 1);
	}
}
void solve(){
	cin >> n >> p;
	ans = 0;
	for(int i = 1;i <= n;i++){
		cin >> a[i];
	}
	dfs(1);
//	int temp = (1 << n) - 1;
//	for(int i = 0;i <= temp;i++) dp[i] = 0;
//	dp[0] = 1;
//	for(int i = 0;i <= temp;i++){
//		int sum = 0;
//		int l = 0, r = 0;
//		vector<pair<int, int> > v;
//		for(int j = 1;j <= n;j++){
//			if(!(i & (1 << (j - 1)))){
//				sum += a[j];
//				r = j - 1;
//				if(l){
//					v.push_back(make_pair(l, r));
//					l = 0;
//				} 
//			}
//			else{
//				if(!l) l = j;
//			}
//		}
//		if(l) v.push_back(make_pair(l, n));
//		for(auto x : v){
//			for(int l = x.first;l <= x.second;l++){
//				for(int r = l;r <= x.second;r++){
//					if(l == x.first && r != x.second) continue;
//					for(int pos = l;pos <= r;pos++){
//						bool flag = true;
//						for(int j = l;j <= r;j++){
//							if(a[j] != pos){
//								flag = false;
//								break;
//							}
//						}
//						if(flag) continue;
//						int pre = i ^ (((1 << (r - l + 1)) - 1) << (l - 1));
//						dp[i] = (dp[i] + dp[pre] * mypow(p, (r - l + 1) * pos) % mod) % mod;
//					}
//				}
//			}
//		}
//		ans = (ans + mypow(p, sum) * dp[i] % mod);
//	}
	cout << ans << "\n";
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> c >> t;
	while(t--) solve();
	return 0;
}

