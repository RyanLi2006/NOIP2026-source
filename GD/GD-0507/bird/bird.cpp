#include <bits/stdc++.h>
using namespace std;
using ll = long long;
int c, t;
const int N = 3e3 + 5;
const int mod = 1e9 + 7;
int a[N], b[N];
int n, p;
ll ans = 0;

ll qpow(ll x, ll y){
	if(x == 0) return 0;
	ll ans = 1;
	while(y){
		if(y & 1) ans = ans * x % mod;
		x = x * x % mod;
		y >>= 1;
	}
	return ans;
}

void dfs(int pos){
	if(pos == n + 1){
		vector<int> q(n + 5);
		int hh = 0;
		int blk = -1, mx = -1;
		for(int i = 1;i <= n;i++){
			if(b[i] <= blk && b[i] != a[i]) return;
			if(b[i] == a[i] && mx < a[i])
				blk = a[i];
			else if(b[i] <= q[hh]){
				return;
			}
			if(b[i] > i){
				while(b[i] >= b[q[hh]] && hh >= 1){
					hh--;
				}
				q[++hh] = i;
				mx = max(mx, b[i]);
			}
		}
		ll s = 0;
		for(int i = 1;i <= n;i++) s += b[i];
//		for(int i = 1;i <= n;i++) cout<<b[i]<<" \n"[i == n];
		ans = (ans + qpow(p, s)) % mod;
		return;
	}
	for(int i = 0;i <= n;i++){
		b[pos] = i;
		dfs(pos + 1);
	}
}

void sol(){
	ans = 0;
	cin>>n>>p;
	for(int i = 1;i <= n;i++) cin>>a[i];
	dfs(1);
	cout<<ans<<'\n';
}

int main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>c>>t;
	while(t--) sol();
}
