#include <bits/stdc++.h>
using namespace std;
#define int long long
const int mod = 1e9+7;
int n,P,a[5005],ans = 0;
int b[5005],vis[1000010],tes[1000010]; //test
void dfs(int now) {
	if(now == n+1) {
		for(int i = 1; i <= n; i++) {
			for(int j = i+1; j <= n; j++) {
				bool ok = 0; for(int k = i; k <= j; k++) {
					if(b[k] == j) ok = 1;
					if(ok && b[k] == i) return ; 
				}
			} bool ok;
			ok = 0; for(int k = i; k <= n; k++) {
				if(!b[k]) ok = 1; if(b[k] == i && ok) return ;
			}
			ok = 0; for(int k = i; k >= 1; k--) {
				if(!b[k]) ok = 1; if(b[k] == i && ok) return ;
			}
		}
		int hsh = 0,ss = 0,pw = 1; for(int i = 1; i <= n; i++) {
			int c = (b[i]?b[i]:a[i]);
			hsh = hsh*(n+1)+c; ss += c;
			//cerr << b[i] << ' ';
		} //cerr << ss << endl;
		if(vis[hsh]) return ; vis[hsh] = 1; tes[ss]++;
		while(ss--) pw = pw*P%mod; (ans += pw) %= mod;
		return ;
	}
	for(int i = 0; i <= n; i++) {b[now] = i; dfs(now+1);}
}
void solve() {
	cin >> n >> P;
	for(int i = 1; i <= n; i++) cin >> a[i];
	for(int i = 0; i <= 1000005; i++) vis[i] = tes[i] = 0;
	ans = 0; dfs(1); printf("%lld\n",ans);
	//for(int i = 0; i <= n*n; i++) cerr << tes[i] << ' '; cerr << endl;
}
signed main() {
	freopen("bird.in","r",stdin); freopen("bird.out","w",stdout);
	cin.tie(0)->sync_with_stdio(false);
	int c,T; cin >> c >> T; while(T--) solve();
	return 0;
}
