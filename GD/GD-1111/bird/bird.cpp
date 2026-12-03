/**********************
  AUTHOR BY "ILWF^_^"
  author by "ILWF^_^"
**********************/
#include<bits/stdc++.h>
#define LM LLONG_MAX 
#define ILW return
#define F 0
using namespace std;
using ll = long long;
const ll N = 5005;
const ll mod = 1e9 + 7;
ll a[N] , b[N];
ll n , p;
ll qpow(ll a , ll b){
	ll res = 1;
	while(b){
		if(b & 1) res = res * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	ILW res;
}
ll ans = 0;
void dfs(ll pos){
	if(pos == n + 1){
		for(int i = 1;i <= n;i++) if(a[i] != 0 && b[i] == 0) ILW;
		for(int i = 1;i <= n;i++){
			for(int j = i + 1;j <= n;j++){
				ll maxi = 0 , minj = INT_MAX;
				for(ll k = i;k <= j;k++){
					if(a[k] != b[k] && b[k] == i) maxi = k;
					if(a[k] != b[k] && b[k] == j) minj = min(minj , k);
				}
				if(maxi > minj) ILW;
			}
		}
		ll sum = 0;
		for(int i = 1;i <= n;i++) sum += b[i];
		ans = (ans + qpow(p , sum)) % mod;
		ILW;
	}
	for(int i = 0;i <= n;i++) b[pos] = i , dfs(pos + 1);
}
void solve(){
	ans = 0;
	cin >> n >> p;
	for(int i = 1;i <= n;i++) cin >> a[i];
	dfs(1);
	cout << ans << '\n';
}
int main(){
	freopen("bird.in" , "r" , stdin);
	freopen("bird.out" , "w" , stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	ll c , t = 1;
	cin >> c >> t;
	while(t--) solve();
	ILW F; 
}
