#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod = 1e9 + 7;
int a[5010] , ans , n , p , cur[5010] , vis[500000];
int qpow(int a , int b){
	int x = a;
	if(!b) return 1;
	b--;
	while(b){
		if(b & 1) a *= x;
		x *= x;
		b >>= 1;
		a %= mod;
		x %= mod;
	}
	return a;
}
void dfs(){
	int x = 0 , sum = 0;
	for(int i = 1; i <= n; i++) x = x * (n + 1) + cur[i] , sum += cur[i];
	if(vis[x]) return;
//	for(int i = 1; i <= n; i++) cout << cur[i] << " ";
//	cout << "\n";
	vis[x] = 1;
	ans = (ans + qpow(p , sum)) % mod;
	int curr[10];
	for(int i = 1; i <= n; i++) curr[i] = cur[i];
	for(int i = 1; i <= n; i++){
		for(int l = 1; l <= i; l++){
			for(int r = i; r <= n; r++){
				for(int j = l; j <= r; j++){
					cur[j] = i;
				}
				dfs();
				for(int j = l; j <= r; j++) cur[j] = curr[j];
//				for(int i = 1; i <= n; i++) cout << cur[i] << " ";
//				cout << "\n";
			}
		}
	}
//	cout << "\n\n";
	return;
}

signed main(){
	freopen("bird.in" , "r" , stdin);
	freopen("bird.out" , "w" , stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c , t;
	cin >> c >> t;
	while(t--){
		cin >> n >> p;
		for(int i = 0; i <= 120000; i++) vis[i] = 0;
		for(int i = 1; i <= n; i++) cin >> a[i];
		ans = 0;
		for(int i = 1; i <= n; i++) cur[i] = a[i];
		dfs();
		cout << ans << "\n";
	}
	return 0;
}