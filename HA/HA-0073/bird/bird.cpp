#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 5010, M = 1e9 + 7;
int c, t;
int a[N];
int n, p;
ll ans;
ll qpow(int x, int k){
	ll res = 1;
	while(k){
		if(k & 1){
			res = res * x;
			res %= M;
		}
		x = x * x;
		x %= M;
		k >>= 1;
	}
	return res;
}
void dfs(int pos, int sum){
	if(pos > n){
		ans = ans + qpow(p, sum);
		ans %= M;
		return ;
	}
	if(a[pos] == 0){
		for(int i = 0;i <= n;i++){
			dfs(pos + 1, sum + i);
		}
	}
	else{
		for(int i = 1;i <= n;i++){
			dfs(pos + 1, sum + i);
		}
	}
}
int main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> c >> t;
	while(t--){
		ans = 0;
		cin >> n >> p;
		for(int i = 1;i <= n;i++){
			cin >> a[i];
		}
		dfs(1, 0);
		cout<<ans<<'\n';
	}
}
