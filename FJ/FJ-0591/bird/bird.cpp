#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e3+10;
const int mod = 1e9+7;
unordered_map<vector<int>, bool> memo;
int ksm(int a, int b){
	a %= mod;
	int res = 1;
	while (b){
		if (b & 1) {
			res = (res * a)%mod;
		}
		b >>= 1;
		a = (a*a)%mod;
	}
	return res;
}
int a[N];
signed main(){
	int c, t;
	cin >> c >> t;
	while (t--){
		int n, p;
		cin >> n >> p;
		memo.clear();
		for (int i = 1; i <= n; i++) cin >> a[i];
		int ans = ksm(n, n);
		for (int i =)
	}
	return 0; 
}
