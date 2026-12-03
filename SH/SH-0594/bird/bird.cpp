#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MOD = 1e9 + 7;
int c,T;
int n,p;
int a[1000010];
int qpow(int a,int b){
	int sum = 1;
	a %= MOD;
	while(b){
		if(b & 1) sum = sum * a % MOD;
		a = a * a % MOD;
		b >>= 1;
	}
	return sum;
}
int test[3010];
int ans;
void dfs(int id,int sum){
	if(id > n){
		ans += qpow(p,sum);
		return;
	}
	for(int i = 0;i <= n;i++){
		test[id] = i;
		dfs(id + 1,sum + i);
	}
} 
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> T;
	while(T--){
		cin >> n >> p;
		for(int i = 1;i <= n;i++){
			cin >> a[i];
		}
		dfs(1,0);
		cout << ans << '\n';
	}
	return 0;
}
