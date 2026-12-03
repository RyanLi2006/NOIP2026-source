#include <bits/stdc++.h>
using namespace std;
const int N = 5e3 + 500;
#define int long long
const int mod = 1e9 + 7;
int n;
int c, p,t;
int f[20][20][405];
int a[N];
int qpow(int a, int b){
	int ans =1, base = a;
	while(b){
		if(b & 1){
			ans *= base;
			ans %= mod;
		}
		base *= base;
		base %= mod;
		b >>= 1;
	}
	return ans;
}
bool vis[1000000];
signed main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> c >> t;
	int res =0;
	for(int i = 3;i <= 8;i ++){
		res += qpow(2, i);
		res %= mod;
	}
	if(c == 3)
	while(t --){
		int ans = 0;
		cin >> n >> p;
		for(int i = 0;i <= n;i ++){
			for(int j = 0;j <= n;j ++){
				for(int k = 0;k <= n* n;k ++){
					f[i][j][k] = 0;
					vis[k] = 0;
				}
			}
		} 
		f[0][0][0] = 1;
		for(int i = 1;i <= n;i ++)	cin >> a[i];

		for(int i = 1;i <= n;i ++){
			for(int j = 1;j <= n;j ++){
				for(int t = 0;t <= j;t ++){
					for(int k = 0;k <= n * n;k ++){
						f[i][j][k + j] += f[i - 1][t][k];
					}
				}
			}
		}
		
		for(int i =1 ;i <= n;i ++){
			for(int j = 1;j <= n * n;j ++){
				if(f[n][i][j] && !vis[j]){
//					cout << j << endl;
					ans += qpow(p, j); 
					ans %= mod;
					vis[j] = 1;
				}
			}
		}
		
		cout << ans << "\n";
	}
}
/*
3 1
2 2
1 2
*/
