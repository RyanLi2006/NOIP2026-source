#include <bits/stdc++.h>
using namespace std;
#define int long long
const int mod = 1e9+7;
int n,pg,a[500006],f[5006][5006],g[5006][2],c,T,P[5006][5006],b[5006],Ans,cnt = 0;
map<int,bool> mp;
void dfs(int p){
	if(p == n+1){
		int G = 0;
		for(int i = 1;i <= n; i++)
			G = G*(n+1)+b[i];
		if(!mp[G]){
			mp[G] = 1;
			int sum = 1;
			for(int i = 1;i <= n; i++)
				for(int j = 1;j <= b[i]; j++)
					sum = sum*pg%mod;
			Ans = (Ans+sum)%mod;
		}
		return ;
	}
	int last[7];
	for(int i = 1;i <= n; i++)
		last[i] = b[i];
	for(int i = 1;i <= p; i++)
		for(int j = p;j <= n; j++){
			for(int k = i;k <= j; k++)
				b[k] = p;
			dfs(p+1);
			for(int k = 1;k <= n; k++)
				b[k] = last[k];
		}
	dfs(p+1);
	for(int k = 1;k <= n; k++)
		b[k] = last[k];
} 
void solve(){
	for(int i = 0;i <= n; i++){
		g[i][0] = g[i][1] = 0;
		for(int j = 1;j <= n; j++)
			f[i][j] = 0;
	}
	cin >> n >> pg;
	for(int i = 1;i <= n; i++)
		cin >> a[i];
	if(n <= 0){
		mp.clear();
		Ans = 0;
		for(int i = 1;i <= n; i++)
			b[i] = a[i];
		dfs(1);
		cout << Ans << endl;
	}else{
		for(int i = 1;i <= n; i++){
			int now = 1;
			for(int j = 1;j <= n; j++){
				now = now*pg%mod;
				if(j >= i) P[i][j] = (P[i][j-1]+now)%mod;
			}
		}
		for(int i = 1;i <= n; i++)
			f[i][i] = P[i][i];
		for(int len = 2;len <= n; len++)
			for(int i = 1;i <= n; i++){
				int j = i+len-1;
				f[i][j] = ((f[i+1][j]+f[i][j-1])%mod*P[i][j]%mod-max(f[i+1][j-1],1ll)*P[i][j-1]%mod*P[i+1][j]%mod+mod)%mod;
			}
		g[0][0] = 1;
		for(int i = 1;i <= n; i++){
			g[i][0] = (g[i-1][0]+g[i-1][1])%mod;
			for(int j = 1;j <= i; j++)
				g[i][1] = (g[i][1]+g[j-1][0]*f[j][i]%mod)%mod;
 		}
		cout << (g[n][0]+g[n][1])%mod << endl;
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin >> c >> T;
	while(T--)
		solve();
	return 0;
} 
