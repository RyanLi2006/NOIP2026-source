#include<bits/stdc++.h>
using namespace std;
#define int long long
#define fst ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
#define endl '\n'
#define fir first
#define sec second
const int N = 16 + 5, M = 256 + 5, INF = 0x3f3f3f3f3f3f3f3f, P = 1e9 + 7;

int n, p;
int a[N];
int fpm(int x, int y){
	int res = 1;
	while(y){
		if(y & 1) res = res * x % P;
		x = x * x % P;
		y >>= 1;
	}
	return res;
}
int f[N][N][M];

void code(){
	cin >> n >> p;
	for(int i = 1; i <= n; i ++){
		cin >> a[i];
	}
	f[0][0][0] = 1;
	for(int i = 1; i <= n; i ++){
		for(int j = 0; j < i; j ++){
			for(int k = a[i]; k <= n * n; k ++){
				if(j != 0 && j == a[i - 1]) continue;
				f[i][0][k] += f[i - 1][j][k - a[i]];
				if(f[i][0][k] > P) f[i][0][k] -= P;
			}
		}
		for(int j = 1; j <= n; j ++){
			for(int k = j; k <= n * n; k ++) f[i][j][k] = f[i - 1][j][k - j];
		}
		for(int j = i; j <= n; j ++){
			for(int k = j; k <= n * n; k ++){
				if(j > i) f[i][j][k] = f[i][j - 1][k - 1];
				else{
					for(int j2 = 0; j2 <= i - 1; j2 ++){
						if(j2 != 0 && j2 == a[i - 1]) continue;
						f[i][j][k] += f[i - 1][j2][k - j];
						if(f[i][j][k] > P) f[i][j][k] -= P;
					}
				}
			}
		}
	}
	int ans = 0;
	for(int i = 1; i <= n; i ++){
		for(int j = 0; j <= n; j ++){
			for(int k = 0; k <= n * n; k ++){
				cout << i << ' ' << j << ' ' << k << ' ' << f[i][j][k] << endl;
			}
		}
	}
	for(int i = n; i <= n; i ++){
		for(int k = 0; k <= n * n; k ++){
			int sum = 0;
			for(int j = 0; j <= n; j ++){
				if(j == a[i] && j != 0) continue;
				sum += f[i][j][k];
				if(sum > P) sum -= P;
			}
			ans += fpm(p, k) * sum % P;
			cout << k << ' ' << sum << endl;
			if(ans > P) ans -= P;
		}
	}
	cout << ans << endl;
	for(int i = 1; i <= n; i ++)
		for(int j = 1; j <= n; j ++)
			for(int k = 1; k <= n * n; k ++)
				f[i][j][k] = 0;
	return;
}

signed main(){
	fst
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
//	int c, t;
//	cin >> c >> t;
//	if(c <= 9){
//		while(t --) code();
//	}
//  0pts
//  no!!! 
	return 0;
}

