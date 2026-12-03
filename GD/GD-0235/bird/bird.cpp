#include<bits/stdc++.h>
#define int long long
#define mod 1000000007
using namespace std;
const int N = 5005, V = 1e6+5;
int c, T, n, p, a[N], ans = 0;
int qpow(int a, int b){
	int rs = 1;
	while(b){
		if(b&1) rs = rs*a%mod;
		a = a*a%mod;
		b >>= 1;
	} return rs;
}
bool vis[V];
void dfs(int u){
	int tmp[10], tmp2[10];
	int sum = 0;
	vis[u] = 1;
	for(int i = n; i >= 1; i--){
		tmp2[i] = tmp[i] = u%10;
		sum += u%10;
		u /= 10;
	}
//	cout << u << " : " << sum  << '\n';
	ans += qpow(p, sum);
	for(int x = 1; x <= n; x++){
		for(int l = 1; l <= x; l++) for(int r = x; r <= n; r++){
			for(int i = 1; i <= n; i++) tmp[i] = tmp2[i];
			for(int i = l; i <= r; i++) tmp[i] = x;
			int v = 0;
			for(int i = 1; i <= n; i++) v = v*10+tmp[i];
			if(!vis[v]) dfs(v);			
		}
	}
}
bool chk(int u){
	for(int i = 1; i <= n; i++){
		if(u%10 > n) return 0;
		u /= 10;
	} return 1;
}
int f[N][N][2];
signed main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout); 
	cin >> c >> T;
	while(T--){
		cin >> n >> p;
		ans = 0; 
		for(int i = 1; i <= n; i++) cin >> a[i];
		if(n <= 6){
			int pw10 = 1;
			for(int i = 1; i <= n; i++) pw10 *= 10;
			for(int i = 1; i <= pw10; i++) vis[i] = 0;
			int x = 0;
			for(int i = 1; i <= n; i++) x = x*10+a[i];
			dfs(x);
//			for(int i = 1; i <= pw10; i++){
//				if(vis[i]) cout << i << '\n';	
//			}
			cout << ans%mod << '\n';
		} else{
//			for(int i = 1; i <= n; i++) for(int j = 1; j <= n; j++) f[i][j][0] = f[i][j][1] = 0;
//			for(int i = 1; i <= n; i++) f[i][i][1] = 1;
//			for(int len = 2; len <= n; len++){
//				for(int i )
//			}
		}
	}	
	return 0;
} 
