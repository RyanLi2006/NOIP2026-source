#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,n,m,ans,mod=1e9+7;
vector<int>v;
set<vector<int>>s;
map<vector<int>,vector<int>>mp;
int qp(int x,int y){
	int cnt=1;
	while(y){
		if(y&1){
			(cnt*=x)%=mod;
		}
		(x*=x)%=mod;
		y=y>>1;
	}
	return cnt;
}
void dfs(vector<int>g){
	if(s.count(g)){
		return;
	}
	s.insert(g);
	int s=0;
	for(int i=1;i<=n;i++){
		s+=g[i];
	}
	(ans+=qp(m,s))%=mod;
	vector<int>h;
	h.resize(n+1);
	for(int i=1;i<=n;i++){
		h[i]=g[i];
	}
	for(int i=1;i<=n;i++){
		for(int j=1;j<=i;j++){
			for(int k=i;k<=n;k++){
				for(int l=j;l<=k;l++){
					g[l]=i;
				}
				dfs(g);
				for(int l=j;l<=k;l++){
					g[l]=h[l];
				}
			}
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		v.resize(n+1,0);
		for(int i=1;i<=n;i++){
			cin>>v[i];
		}
		dfs(v);
		cout<<ans<<"\n";
		ans=0;
		s.clear();
	}
	return 0;
} 