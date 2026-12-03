#include <iostream>
using namespace std;
const int mod = 1e9 + 7;

int mi[5005],t,n,c,a[5005],p,ans;
bool vis[117649];

void dfs(int u){
	if(vis[u]) return;
	vis[u] = true;
	long long mul = 1;
	for(int i = 1;i <= n; i++){
		int na = u / mi[i-1] % (n + 1);
		for(int j = 1;j <= na; j++) mul = mul * p % mod;
	}
	(ans += mul) %= mod;
	for(int i = 1;i <= n; i++) for(int j = i;j <= n; j++) for(int k = j;k <= n; k++){
		int nw = 0;
		for(int l = 1;l <= n; l++) nw += (i <= l && l <= k ? j : u / mi[l-1] % (n + 1)) * mi[l-1];
		dfs(nw);
	}
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin >> c >> t;
	while(t--){
		cin >> n >> p;
		if(n <= 6){
			mi[0] = 1;
			int beg = 0;
			for(int i = 1;i <= n; i++) cin >> a[i],mi[i] = mi[i-1] * (n + 1),beg += a[i] * mi[i-1];
			ans = 0;
			dfs(beg);
			cout << ans << endl;
		}
	}
	
	return 0;
}