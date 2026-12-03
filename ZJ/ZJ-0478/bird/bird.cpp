#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005;
const int mod=1e9+7;
int n,m,cc,T,a[N];
int fpow(int x,int y){
	int res=1;
	while(y){
		if(y&1) res=res*x%mod;
		x=x*x%mod;y>>=1;
	}
	return res;
}
namespace bl{
	set<vector<int> > s;
	vector<int> g;
	int ans,vis[N],f;
	void dfs(int c){
		if(c>n){s.insert(g);return;}
		vector<int> ng=g;
		for(int i=1;i<=n;i++) if(!vis[i]){
			vis[i]=1;dfs(c+1);vis[i]=0;
			for(int l=i;l>=1;l--) for(int r=i;r<=n;r++){
				for(int p=l;p<=r;p++) g[p]=i;
				vis[i]=1;dfs(c+1);vis[i]=0;g=ng;
			}
		}
	}
	void main(){
		s.clear();g.clear();
		g.push_back(0);ans=0;f=0;
		for(int i=1;i<=n;i++) vis[i]=0,g.push_back(a[i]);
		dfs(1);
		for(auto x:s){
			int sum=0;
			for(auto y:x) sum+=y,cout << y << ",";cout << '\n';
			ans=(ans+fpow(m,sum))%mod;
		}
		cout << ans << '\n';
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin >> cc >> T;
	while(T--){
		cin >> n >> m;
		for(int i=1;i<=n;i++) cin >> a[i];
		bl::main();
	}
	return 0;
}
