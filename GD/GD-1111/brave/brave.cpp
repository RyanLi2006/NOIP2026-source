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
const ll N = 500005;
const ll mod = 1e9 + 7;
ll a[N] , x[N] , pre[N];
ll n , q;
struct STable{
	ll dp[N][25];
	void ST_init(){
		for(int i = 1;i <= n;i++) dp[i][0] = a[i];
		for(int l = 1;l <= 20;l++){
			for(int i = 0;i + (1ll << l) - 1 <= n;i++){
				dp[i][l] = max(dp[i][l - 1] , dp[i + (1ll << (l - 1))][l - 1]);
			}
		}
	}
	ll ST_query(ll l , ll r){
		if(l > r) ILW 0;
		ll k = __lg(r - l + 1);
		ll res = max(dp[l][k] , dp[r - (1ll << k) + 1][k]);
		ILW res;
	}
}st;
bool check(ll mid , ll b , ll loc , ll dir , ll tar , ll now , ll l , ll r){
	if(dir == 0){
		if(st.ST_query(mid , l) <= b && x[loc] - x[mid] + now <= tar) ILW true;
	}
	if(dir == 1){
		if(st.ST_query(r , mid) <= b && x[mid] - x[loc] + now <= tar) ILW true;
	}
	ILW false;
}
void work(ll b , ll y , ll tar){
	ll r = lower_bound(x + 1 , x + n + 1 , y) - x , l = r - 1;
	if(r > n){
		cout << b << ' ';
		ILW;
	}
	ll now = x[r] - y , dir = 1 , loc = r;
	ll fail = 0;
	while(true){
		if(fail >= 2) break;
		ll left , right , res;
		if(dir == 0) left = 1 , right = l , res = -1;
		if(dir == 1) left = r , right = n , res = -1;
		while(left <= right){
			ll mid = (left + right) / 2;
			if(check(mid , b , loc , dir , tar , now , l , r) == true){
				if(dir == 0) right = mid - 1 , res = mid;
				if(dir == 1) left = mid + 1 , res = mid;
			}else{
				if(dir == 0) left = mid + 1;
				if(dir == 1) right = mid - 1;
			}
		}
		if(res == -1){
			fail++;
			dir = 1 - dir;
			continue;
		}
		if(dir == 0 && res <= l){
			now += x[loc] - x[res - 1];
			loc = res - 1;
			b += pre[l] - pre[res - 1];
			l = res - 1;
			fail = 0;
			if(l < 1) break;
		}else if(dir == 1 && res >= r){
			now += x[res + 1] - x[loc];
			loc = res + 1;
			b += pre[res] - pre[r - 1];
			r = res + 1;
			fail = 0;
			if(r > n) break;
		}else fail++ , dir = 1 - dir;
	}
	cout << b << ' ';
}
void solve(){
	cin >> n >> q;
	for(int i = 1;i <= n;i++) cin >> a[i] , pre[i] = pre[i - 1] + a[i];
	for(int i = 1;i <= n;i++) cin >> x[i];
	st.ST_init();
	while(q--){
		ll b , y , r;
		cin >> b >> y >> r;
		work(b , y , r);
	}
	cout << '\n';
}
int main(){
	freopen("brave.in" , "r" , stdin);
	freopen("brave.out" , "w" , stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	ll c , t = 1;
	cin >> c >> t;
	while(t--) solve();
	ILW F; 
}
