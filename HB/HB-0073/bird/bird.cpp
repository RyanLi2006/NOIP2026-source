#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N = 16+10, MOD = 1e9+9, mod = 1e9+7;

int c = 0;
int n,p;
int a[N],tmp[N];
map<int, bool> vis;

int Hs_(){
	int res = 0;
	for(int i=1;i<=n;i++){
		res = (res*1331%MOD + a[i]) % MOD;
	}
	return res;
}

void Input(){
	cin >> n >> p;
	for(int i=1;i<=n;i++){
		cin >> a[i];
	}
}

int modpow(int a,int b){
	int res = 1;
	while(b){
		if(b&1) res = res*a%mod;
		a = a*a%mod;
		b >>= 1;
	}
	return res;
}

int ans = 0;

void dfs(int cnt){
	int tmp[N];
	for(int i=1;i<=n;i++) tmp[i] = a[i];
	for(int i=1;i<=n;i++){
		for(int l=1;l<=i;l++){
			for(int r=i;r<=n;r++){
				for(int k=l;k<=r;k++){
					a[k] = i;
				}
				if(vis.count((int)Hs_())){
					for(int k=1;k<=n;k++){
						a[k] = tmp[k];
					}
					continue;
				}
				vis[(int)Hs_()] = 1;
				int sum = 0;
				for(int k=1;k<=n;k++){
					cout << a[k] << ' ';
					sum += a[k];
				}
				//cout << Hs_();
				cout << '\n';
				ans = (ans + modpow(p, sum)) % mod;
				dfs(cnt+1);
				for(int k=1;k<=n;k++){
					a[k] = tmp[k];
				}
			}
		}
	}
	return;
}

/*
0 1
8 1
1 2 3 4 5 6 7 8
*/

void Solve(){
	ans = 0;
	vis.clear();
	int sum1 = 0;
	for(int i=1;i<=n;i++){
		sum1 += a[i];
	}
	vis[(int)Hs_()] = 1;
	ans = (ans + modpow(p, sum1)) % mod;
	dfs(0);
	cout << ans << '\n';
}

signed main(){

	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	
	int T = 1;
	cin >> c >> T;
	while(T--){
		Input();
		Solve();
	}

	return 0;
}
