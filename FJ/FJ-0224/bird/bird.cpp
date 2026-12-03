#include<bits/stdc++.h>
#define ll long long

using namespace std;
const ll N = 1e5 + 5;
const ll mod = 1e9 + 7;

ll c,t,now[N],n,p,ans,a[N];
ll num[N];
bool dis[mod];

ll ksm(ll a,ll b){
	ll res = 1;
	while(b){
		if(b & 1) res *= a,res %= mod;
		a *= a,a %= mod,b >>= 1;
	}
	return res;
}

void dfs(ll x){
	if(x == n + 1){
		ll sum = 0;
		for(int i = 1; i <= n; i++) sum += now[i];
		num[sum]++;
//		for(int i = 1; i <= n; i++) cout << now[i] << " ";
//		cout << ":";
//		cout << sum << "---\n";
		ans += ksm(p,sum);
		ans %= mod;
		return;
	}
	for(int i = now[x - 1]; i <= n; i++){
		now[x] = i;
		dfs(x + 1);
	}
	return;
}

void dfs2(ll x){
	if(x > n + 1) return;
	
	ll sum = 0,chc = 0;
	for(int i = 1; i <= n; i++) {
		sum += a[i];
		chc = a[i] * ksm(i,n) + chc;
		chc %= mod;
	}
	
//	if(a[1] == 2 && a[2] == 2 && a[3] == 1) cout << "can !!!\n";	
	if(dis[chc] == 0){
//		for(int i = 1; i <= n; i++) cout << a[i] << " ";
//		cout << "\n";
//		cout << ksm(p,sum) << "\n";
		ans += ksm(p,sum);
		ans %= mod;
		dis[chc] = 1;
	}
//	return;
	
	for(ll i = 1; i <= n;i++){
		for(int j = 1;j <= n; j++){
			for(int k = j;k <= n;k++){
				if(j > i || i > k) continue;
				ll b[n + 1];
				for(int l = 1; l <= n; l++) b[l] = a[l];
				for(int l = j;l <= k; l++){
					a[l] = i;
				}
				dfs2(x + 1);
				for(int l = 1; l <= n; l++) a[l] = b[l];
			}
		}
	}
}

int main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin >> c >> t;
		
	if(c == 3){
		while(t--){
			cin >> n >> p;
			for(int i = 1;i <= n; i++) now[i] = 0;
			for(int i = 1;i <= n; i++) cin >> a[i];
			now[0] = 1;
			dfs(1);
			cout << ans << "\n";
		}
		return 0;
	}
	while(t--){
		ans = 0;
		for(int i = 1; i <= ksm(6,6); i++) dis[i] = 0;
		cin >> n >> p;
		for(int i = 1;i <= n; i++) cin >> a[i];
		dfs2(0);
		cout << ans << "\n";
	}
	return 0;
}
/*
3 1
9 2
1 2 3 4 5 6 7 8 9

1 3
1 2
0
2 2
1 2
3 1
2 1 0

*/
