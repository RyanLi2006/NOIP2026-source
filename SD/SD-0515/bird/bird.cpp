#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5010;
const int MOD = 1e9 + 7;
const int BASE = 13331;

int ans;
int qpow (int base, int pow){
	int res = 1;
	base %= MOD;
	while (pow > 0){
		if (pow & 1) res = (res * base) % MOD;
		base = base * base % MOD;
		pow >>= 1;
	} 
	return res;
} 

int n, p;
int a[N];



signed main (){
	
	freopen ("bird.in", "r", stdin);
	freopen ("bird.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	int C, T;
	cin >> C >> T;
	while (T--){
		cin >> n >> p;
		int sum = 0;
		for (int i = 1; i <= n; i++){
			cin >> a[i];
			sum += a[i];
		}
		cout << qpow (p, sum) << "\n";		
	} 
	
	
	
	return 0;
}

