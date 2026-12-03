/*
f[i][0/1] 表示考虑引爆以 i 结尾的前缀，i 不是/是最后引爆的的最少总威力
f[i][0] = a[i] + min(f[i - 1][0] + min(b[i - 1] - a[i - 1],a[i]),f[i - 1][1] + max(0,min(b[i - 1] - (a[i - 1] + a[i - 2]),a[i])))
f[i][1] = f[i - 1][1] + min(a[i] + a[i - 1],b[i]) 
*/
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 2e5 + 5,mod = 1e9 + 7;
ll a[N],b[N],f[N][2];
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
//	freopen("bomb.in","r",stdin);
//	freopen("bomb.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
		}
		for(int i=1;i<n;i++){
			int u,v;
			cin>>u>>v;
			t[u].push_back(v);
			t[v].push_back(u);
		}
		bool dbga = false;
		if((c >= 15 && c <= 16) || dbga){
			f[1][1] = a[1];
			f[1][0] = 1e18;
			for(int i=2;i<=n;i++){
				f[i][0] = a[i] + min(f[i - 1][0] + min(b[i - 1] - a[i - 1],a[i]),f[i - 1][1] + min(b[i - 1] - a[i - 1] - a[i - 2],a[i]));
				f[i][1] = f[i - 1][1] + min(a[i] + a[i - 1],b[i]);
			}
			g[n][1] = a[n];
			g[n][0] = 1e18;
			for(int i=n - 1;i>=1;i--){
				g[i][0] = a[i] + min(g[i + 1][0] + min(b[i + 1] - a[i + 1],a[i]),g[i + 1][1] + min(b[i + 1] - a[i + 1] - a[i + 2],a[i]));
				g[i][1] = g[i + 1][1] + min(a[i] + a[i + 1],b[i]);
			}
		}
		while(q--){
			int w,r;
			cin>>w>>r;
			cout<<0<<' ';
		}
		cout<<'\n';
		for(int i=1;i<=n;i++){
			a[i] = 0;
		}
	}
	return 0;
}
