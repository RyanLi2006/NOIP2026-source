#include<bits/stdc++.h>
using namespace std;
const int P=1e9+7;
int C,T,n,m,w[5005],ans,pw[5005];
map<vector<int>,bool>vis;
void add(int &x,int y){
	x=(x+y>=P)?x+y-P:x+y;
}
void calc(vector<int>&now){
	int sum=1;for(auto v:now)sum=1ll*sum*pw[v]%P;
	add(ans,sum);
}
void dfs(vector<int>&now){
	vis.insert({now,1}),calc(now);
	//for(auto v:now)cout<<v<<" ";cout<<'\n';
	for(int i=0;i<n;i++)for(int l=0;l<=i;l++)for(int r=i;r<n;r++){
		vector<int>nxt=now;for(int j=l;j<=r;j++)nxt[j]=i+1;
		if(vis.find(nxt)==vis.end())dfs(nxt);
	}
}
void solve(){
	ans=0,vis.clear();cin>>n>>m;
	pw[0]=1;for(int i=1;i<=n;i++)cin>>w[i],pw[i]=1ll*pw[i-1]*m%P;
	vector<int>tmp;for(int i=1;i<=n;i++)tmp.emplace_back(w[i]);
	dfs(tmp);cout<<ans<<'\n';
	//for(auto v:vis){
	//	for(auto p:v.first)cout<<p<<" ";
	//	cout<<'\n';
	//}
	
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>C>>T;while(T--)solve();
}