#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5001,mod=1e9+7;
int n,p;
int ans=0;
int qpow(int x,int t){
	int rs=1;
	while(t){
		if(t&1) rs=rs*x%mod;
		x=x*x%mod;
		t>>=1;
	}
	return rs;
}
map<vector<int>,bool> vis;
void dfs(vector<int> now){
	vis[now]=1;
	int s=0;
	for(auto i:now) s+=i;
	ans=(ans+qpow(p,s))%mod;
	for(int i=1;i<=n;i++){
		for(int j=1;j<=i;j++){
			for(int k=i;k<=n;k++){
				vector<int> nnow=now;
				for(int x=j;x<=k;x++){
					nnow[x-1]=i;
				}
				if(!vis.count(nnow)){
					dfs(nnow);
				}
			}
		}
	}
}

signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);cout.tie(nullptr);

	int c,t;cin>>c>>t;
	while(t--){
		cin>>n>>p;
		vector<int> a;
		for(int i=1;i<=n;i++){
			int x;cin>>x;
			a.push_back(x);
		}
		ans=0;vis.clear();
		dfs(a);
		cout<<ans<<"\n";
	}

	return 0;
}

