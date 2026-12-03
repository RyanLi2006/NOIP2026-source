#include<bits/stdc++.h>
using namespace std;
const int P=1e9+7;
int C,T,n,m,w[5005],ans,pw[5005];
map<vector<int>,bool>vis;
void add(int &x,int y){
	x=(x+y>=P)?x+y-P:x+y;
}
int p[5005];
int check(){
	for(int i=1;i<=n;i++){
		for(int j=i+1;j<=n;j++){
			if(p[j]<=i&&p[i]>=j)return 0;
		}
	}
	return 1;
}
void dfs(int x,int sum){
	if(x==n+1){
		//if(check())
		add(ans,sum);
		return;
	}
	for(int i=1;i<=n;i++){
		p[x]=i;int flag=1;
		for(int j=p[x];j<x;j++)flag&=(p[j]<x);
		if(flag)dfs(x+1,1ll*sum*pw[i]%P);
	}
}
void solve(){
	ans=0,vis.clear();cin>>n>>m;
	pw[0]=1;for(int i=1;i<=n;i++)cin>>w[i],pw[i]=1ll*pw[i-1]*m%P;
	dfs(1,1);cout<<ans;
	//exit(0);
	
}
signed main(){
	//freopen("bird2.in","r",stdin);
	//freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>C>>T;while(T--)solve();
}