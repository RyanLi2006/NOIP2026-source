#include<bits/stdc++.h>
#define endl '\n'
using namespace std;
typedef long long ll;
const ll MAXN = 20;
const ll mod = 1e9+7;

ll c, t, n, p, res;
bool k[MAXN];
ll a[MAXN];
ll ans[MAXN];

ll qpow(ll a, ll b){
	ll tmp = 1;
	while(b>0){
		if(b&1){
			tmp = tmp*a%mod;
		}
		a = (a*a)%mod;
		b/=2;
	}
	return tmp;
}

void dfs(ll pos, ll sum){ // lst：表示上一个a[i] == 0的位置 
	if(pos == n+1){
		ll lst = 0;
		for(ll i = 1; i<= n; i++){
			if(ans[i] == 0){
				lst = i;
				continue;
			}
			if(lst!=0 && ans[i]<lst){ // 跨界，不计入答案 
				return;
			}
		}
		lst = n+1;
		for(ll i = n; i >= 0; i--){
			if(ans[i] == 0){
				lst = i;
			}
			if(lst!=n+1 && ans[i] > lst){
				return;
			}
		}
		for(ll i = 1; i <= n; i++){
			cout << ans[i] << " ";
		}cout << endl;
		res=(res+qpow(p, sum))%mod;
		return;
	}
	for(ll i = (k[pos]?0:1);i <= n; i++){
		ans[pos] = i;
		dfs(pos+1, sum+i);
		ans[pos] = a[pos];
	}
	return;
}

int main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false);cin.tie(nullptr);
	cin >> c >> t;
	while(t--){
		memset(k, false, sizeof(k));
		res = 0;
		cin >> n >> p;
		for(ll i = 1; i <= n; i++){
			cin >> a[i];
			if(a[i] == 0){
				k[i] = true;
			}
		}
		dfs(1, 0);
		cout << res << endl;
	}
	return 0;
}
