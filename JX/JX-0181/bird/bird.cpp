#include <bits/stdc++.h>
#define ll long long
#define int long long
#define pb push_back
#define pii pair<int,int>
#define pll pair<long long,long long>
#define IO freopen("bird.in","r",stdin),freopen("bird.out","w",stdout);

using namespace std;

bool f[82][82][6402];
int sum[82][82];
int a[82];

const int MOD = 1e9 + 7;

int c,T;

int qpow(int a,int x){
	int res = 1;
	while(x){
		if(x & 1){
			res = res * 1ll * a % MOD;
		}
		a = a * 1ll * a % MOD;
		x >>= 1;
	}
	return res;
}

int n,p;

void solve(){
	cin >> n >> p;
	for(int i = 1;i <= n;i ++){
		cin >> a[i];
	}
	
	for(int i = 1;i <= n + 5;i ++){
		for(int j = 1;j <= n + 5;j ++){
			sum[i][j] = 0;
			for(int k = 0;k <= n * n + 5;k ++){
				f[i][j][k] = 0;
			}
		}
	}
	
	for(int i = 1;i <= n;i ++){
		sum[i][i] = a[i];
		for(int j = i + 1;j <= n;j ++){
			sum[i][j] = sum[i][j - 1] + a[j];
		}
	}
	
	for(int i = 1;i <= n;i ++){
		for(int j = i;j <= n;j ++){
			f[i][j][sum[i][j]] = 1;
		}
	}
	
	int maysum = n * n;
	
	for(int i = 1;i <= n;i ++){ //mei ju niao
		for(int len = 1;len <= n;len ++){ //qu jian chang du
			for(int l = 1;l + len - 1 <= n && l <= i;l ++){ //qu jian zuo duan dian
				int r = l + len - 1;
			//	cerr << "set [" << l << ',' << r << ',' << len * i << "] to 1.\n";
				f[l][r][len * i] = 1;
			}
		}
	}
	
	for(int len = 1;len <= n;len ++){
		for(int l = 1;l + len - 1 <= n;l ++){
			int r = l + len - 1;
			for(int k = l;k < r;k ++){
				for(int lsum = 0;lsum <= maysum;lsum ++){
					for(int rsum = 0;rsum <= maysum;rsum ++){
						f[l][r][lsum + rsum] |= (f[l][k][lsum] && f[k + 1][r][rsum]);
					}
				}
			}
		}
	}
	int ans = 0;
	for(int i = 0;i <= maysum;i ++){
		if(f[1][n][i]){
			ans += qpow(p,i);
		}
	}
	cout << ans << '\n';
}

signed main(){
	ios::sync_with_stdio(0);cin.tie(0);
	cin >> c >> T;
	while(T --){
		solve();
	}
}

/*
 * shen le,da le hao jiu de T3 fa xian shi jia zuo fa
 * wo kan cuo ti le,ji ku le
 * 
 * 100 + 60 + gunmu + gunmu = 160 + 2gunmu?
 * 
 * gao zhong zai jian ba, wo xu yao qu gao whk le
 *
 * bx lw393 bx Lyx8058 bx pengchengen bx __youzimo2014__ bx 1...dd bx liyixiang2011
 * bx everyone in NCEZ except xiaotian_qwq who is a complete loser
 * 
 * [12:45] check the freopen
 * 
 * [12:55] OK,goodbye.
*/ 
