#include<bits/stdc++.h>
using namespace std;
#define int long long

const int N = 5e3 + 2, mod = 1e9 + 7;
int a[N];

int qpow(int a, int p){
	int ans = 1;
	while(p){
		if(p & 1){
			ans = (ans * a) % mod;
		}
		a = (a * a) % mod;
		p >>= 1;
	}
	return ans;
}

signed main(){
	int c, T;
	cin >> c >> T;
	while(T--){
		int n, p;
		cin >> n >> p;
		for(int i = 1;i <= n;i++){
			cin >> a[i];
		}
		if(n == 1){
			cout << p + 1 << '\n';
		}
	}
	return 0;
}

