#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int mod = 1e9 + 7, N = 5010;
int a[N];


ll mypow(int a, int x){
	ll res = 1;
	while (x){
		while (x & 1 == 0) {
			a = a * a % mod;
			x >= 1;
		}
		if (x) res = res * a % mod;
	}
	return res;
}

void solve(){
	int n, p;
	cin >> n >> p;
	for (int i=1; i<=n; i++){
		cin >> a[i];
	}
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int T = 1, c;
	cin >> c >> T;
	while (T--) {
		solve();
	}
	return 0;
}
