#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
struct sol1{
	int T,n,p,ans;
	vector<int> vec;
	map<vector<int>,bool> mp;
	void dfs(vector<int> cur){
		if(mp[cur]) return ;
		mp[cur]=1;
		int s=0;
		for(int i:cur) s+=i; int u=1;
		for(int i=1;i<=s;i++) u=u*p%mod;
		(ans+=u)%=mod;
		for(int l=1;l<=n;l++){
			for(int r=l;r<=n;r++){
				for(int k=l;k<=r;k++){
					vector<int> nxt=cur;
					for(int i=l;i<=r;i++) nxt[i]=k;
					dfs(nxt);
				}
			}
		}
	}
	void solve(){
		cin>>T;
		while(T--){
			cin>>n>>p;vec.clear();vec.push_back(0);mp.clear();
			for(int i=1;i<=n;i++){
				int x;cin>>x;
				vec.push_back(x);
			}
			ans=0;dfs(vec);
			cout<<ans<<'\n';
		}
	}
}s1;
struct solve2{
	int T,n,p,pw[5005],f[5005][5005];
	void solve(){
		cin>>T;
		while(T--){
			cin>>n>>p;pw[0]=1;
			for(int i=1;i<=n;i++) cin>>pw[i];
			for(int i=1;i<=n;i++) pw[i]=pw[i-1]*p%mod;
			for(int i=0;i<=n;i++) for(int j=0;j<=n;j++) f[i][j]=0;
			for(int i=0;i<=n;i++) f[0][i]=1;
			for(int i=1;i<=n;i++){
				for(int j=1;j<=n;j++) {
					f[i][j]=f[i-1][j]*pw[j]%mod;
					(f[i][j]+=f[i][j-1])%=mod;
				}
			}
			cout<<f[n][n]<<'\n';
		}
	}
}s2;
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int c;cin>>c;
	if(c<=2) {
		s1.solve();
		return 0;
	}
	if(c==3){
		s2.solve();
	}
	return 0;
}
