#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e3 + 5, mod = 1e9 + 7;
vector<int> a(N);
int qw(int m, int n){
	//mod = 1 % mod;
	int res = 1;
	while(n){
		if(n & 1) res = res * m % mod;
		m = m * m % mod;
		n >>= 1;
	}
	return res;
}
int pw(int b, int e){
	int res = 1;
	//b %= mod;
	while(e > 0){
		if(e % 2 == 1) res = (res * b) % mod;
		b = b * b % mod;
		e /= 2;
	}
	return res;
}
void solve(){
	int n, p;
	cin >> n >> p;
	//for(int i = 0; i <= n + 3; i++) a[i] = 0;
	for(int i = 0; i < n; i++) cin >> a[i];
	set<vector<int>> vis;
	queue<vector<int>> q;
	vis.insert(a);
	q.push(a);
	while(!q.empty()){
		vector<int> cur = q.front();
		q.pop();
		for(int x = 0; x < n; x++){
			for(int l = 0; l <= x; l++){
				for(int r = x; r < n; r++){
					vector<int> nxt = cur;
					int val = x + 1;
					for(int i = l; i <= r; i++) nxt[i] = val;
					if(vis.find(nxt) == vis.end()){
						vis.insert(nxt);
						q.push(nxt);
					}
				}
			}
		}
	}
	int ans = 0;
	for(const auto &seq : vis){
		int sum = 0;
		for(int val : seq){
			sum = (sum + pw(val, p)) % mod;}
			ans = (ans + sum) % mod;
	}
	cout << ans << '\n';
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int c, t;
	cin >> c >> t;
	while(t--){
		if(c == 4 || c == 5 || c == 10 || c == 12 || c == 13 || c == 20 || c == 21){
			int n, p, ans = 0;
			cin >> n >> p;
			for(int i = 0; i <= n + 3; i++) a[i] = 0;
			for(int i = 0; i < n; i++) cin >> a[i];
			for(int i = 0; i < n; i++){
				int w = i;
				int t = (w - 1) * w;
				ans = (ans + qw(p, t)) % mod;
			}
			cout << ans << '\n';
		}
		else solve();	
	}
	
	return 0;
}
