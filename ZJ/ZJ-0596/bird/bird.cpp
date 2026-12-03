#include<bits/stdc++.h>
using namespace std;
#define int long long

/*

First Trial

Brutest ans Violentest Algorithm -- ?

Anyway, Write something wrong ... 

*/

const int N = 5010;
const int mod = 1e9+7;

int c, t;
int n, p;

// tools

inline int qpow(int a, int b){
	int ans = 1;
	while(b > 0){
		if(b & 1){
			ans *= a;
			ans %= mod;
		}
		
		a *= a;
		a %= mod;
		b >>= 1;
	}
	return ans;
}


signed main(){
	
	ios :: sync_with_stdio(false);
	cin.tie(0); cout.tie(0);	
	
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	
	cin >> c >> t;
	
	while(t--){
		
		cin >> n >> p;
		
		int sum = n*n;
		int ans = 0;
		
		int now_p = qpow(p, n*n);
		
		int ans = 1;
		for(int i = 1; i<=n; ++i){
			int x, cin >> x;
			ans = qpow(ans, x);
			ans %= mod;
		}
		/*
		for(int i = 0; i <= sum; ++i){
			int cnt = 0;
			for(int j = 1; j <= i+1; ++j){
				cnt ++;
			}
			
			ans += cnt * now_p;
			now_p /= p;
		}
		*/
		cout << ans << '\n';
		
	}
	
	
	return 0;
}
