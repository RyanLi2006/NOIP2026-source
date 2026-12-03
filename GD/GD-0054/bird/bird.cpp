#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=1e6+5,mod=1e9+7;
int n,p,ans;
map<vector<int>,bool>vis;
int qpow(int x,int y){
	int res=1;
	while(y){
		if(y&1)res=res*x%mod;
		y>>=1;
		x=x*x%mod;
	}
	return res;
}
void dfs(vector<int>q){
	if(vis.count(q))return ;
	vis[q]=1;
	int res=0;
	for(auto x:q)res=(res+x)%(mod-1);
	ans=(ans+qpow(p,res))%mod;
	for(int i=1;i<=n;i++){
		for(int j=1;j<=i;j++){
			for(int k=i;k<=n;k++){
				vector<int>tmp;
				for(auto x:q)tmp.push_back(x);
				for(int l=j-1;l<k;l++)tmp[l]=i;
				dfs(tmp);
			}
		}
	} 
}
vector<int>a;
void solve(){
	ans=0;
	cin>>n>>p;
	a.clear();
	for(int i=1;i<=n;i++){
		int x;
		cin>>x;
		a.push_back(x);
	}
	vis.clear();
	dfs(a);
	cout<<ans<<"\n";
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int _,__;
	cin>>_>>__;
	while(__--)solve();
	return 0;
}

