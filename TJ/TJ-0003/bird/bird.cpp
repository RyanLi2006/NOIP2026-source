#include<bits/stdc++.h>
using namespace std;

namespace z {
#define int long long
const int N = 5e5 + 5, mod = 1e9 +7;
int a[N];
map<vector<int>, bool> mp;
int qpow(int a, int b) {
	int res = 1;
	while(b) {
		if(b & 1) res = res * a % mod;
		b >>= 1;
		a = a * a % mod; 
	}
	return res;
}
void solve() {
	mp.clear();
	int n, p; cin >> n >> p;
	for(int i = 1; i <= n; i++) cin >> a[i];
	vector<int>ve;
	for(int i = 1; i <= n; i++) ve.push_back(a[i]);	
	queue<vector<int>> q;q.push(ve);mp[ve]=1;
	while(q.size()) {
		auto vec = q.front();
		q.pop();
		for(int x = 1; x <= n; x++)
			for(int l = 0; l < x; l++) {
				vector<int> b = vec; 
				for(int r = l; r < max(l, x - 1); r++) b[r] = x; 
				for(int r = max(l, x - 1); r < n; r++) { 
					b[r] = x;
					if(!mp[b]) {
						q.push(b);
						mp[b] = 1;
					}
				} 
			}
	}
	int ans = 0;
	for(auto tmp : mp) {
		vector<int> vec = tmp.first;
//		for(int i : vec) cout << i <<" ";
//		cout <<'\n';
		int sum = 0;
		for(int i : vec) sum += i;
		ans = (ans + qpow(p, sum) % mod) % mod;
	}	 
	cout << ans << '\n';
}
void main() {
//	freopen("bird2.in", "r", stdin);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int C, T; cin >> C >> T;
	while(T--) {
		solve();
	} 
}

#undef int

} 

int main() {
	z::main();
	return 0;
}
