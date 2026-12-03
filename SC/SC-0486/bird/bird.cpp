#include <bits/stdc++.h>
using namespace std;
#define int long long
int c, t;
const int mod = 1e9+7;
const int N = 16;
const int M = N * N+1;
array<int,M> add(array<int,M>& a, array<int,M>& b){
	array<int,M> c{0};
	for(int i = 0; i  < M; i++){
		c[i] = a[i] + b[i];
	}
	return c;
}
array<int,M> sub(array<int,M>& a, array<int,M>& b){
	array<int,M> c{0};
	for(int i = 0; i  < M; i++){
		c[i] = a[i] - b[i];
	}
	return c;
}
void run1(){
	int n, p;
	cin>>n>>p;
	vector<int> a(n);
	for(int i = 0; i < n; i++){
		cin>>a[i];
	}
	vector<vector<array<array<int,M>,2>>> dp(n+1,vector<array<array<int,M>,2>>(n+1));
	for(int i = 0; i < n;i++){
		array<int,M> acc;
		for(int j = 0; j <= n; j++){
			for(int k = 0; k <= 1; k++){
				if(k){
					acc = add(acc,dp[i][j][1]);
					if(j != a[i] or a[i] == i+1){
						dp[i+1][j][k] = acc;
					}
					acc = add(acc,dp[i][j][0]);
				}
				else{
					if(j < i+1 and a[i] != i+1){
						
						array<int,M> temp = add(dp[i-1][j][0],dp[i-1][j][1]);
						dp[i+1][a[i]][k] = add(dp[i+1][a[i]][k],temp);
					}
				}
			}
		}
	}
	array<int,M> ct;
	int cor = 1;
	int ans = 0;
	for(int i = 0; i < M; i++){
		ans += ct[i] * cor;
		ans %= mod;
		cor *= p;
		cor %= mod;
	}
	cout<<ans<<'\n';
	
}

void dfs(array<int,6> ct, set<array<int,6>>& mp, int n){
	if(mp.find(ct) == mp.end()){
		mp.insert(ct);
//		for(auto id: ct){
//			cout<<id<<' ';
//		}
//		cout<<endl;
		for(int i = 1; i <= n; i++){
			for(int j = i; j <= n; j++){
				for(int k = i; k <= j; k++){
					array<int,6> nw = ct;
					for(int cur = i; cur <= j; cur++){
						nw[cur-1] = k;
					}
					dfs(nw,mp,n);
				}
			}
		}
	}
}
void run2(){
	int n, p;
	cin>>n>>p;
	array<int,6> ct{0};
	set<array<int,6>> mp;
	for(int i = 0;i < n; i++){
		cin>>ct[i];
	}
	dfs(ct,mp, n);
//	cout<<mp.size()<<'\n';
	int ans = 0;
	for(auto id: mp){
		int cor = 1;
		for(auto jd: id){
			for(int i = 0; i < jd; i++){
				cor *= p;
				cor %= mod;
			}
		}
		ans += cor;
		ans %= mod;
	}
	cout<<ans<<endl;
	
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	for(int i = 0; i < t; i++){
	if(c <= 2){
		run2();
	}
	else if(c <= 9){
		run1();
	}
	}
}