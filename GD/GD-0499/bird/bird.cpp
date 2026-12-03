#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
const int mod=1e9+7;
long long ans;
int d[6][15];
int power[105];
unordered_map<ull,int> tag[15]; 
int n;
int ord[15];
int vis[15];
void dfs(int dep){
	if(dep==n+1){
		int sum=0;
		for(int i=1;i<=n;i++) sum+=d[n][i];
//		for(int i=1;i<=n;i++) cout<<d[n][i]<<' ';
//		cout<<'\n';
		ans+=power[sum];
		return;
	}
	int i=ord[dep];
	ull cur=0;
	for(int j=1;j<=n;j++) d[dep][j]=d[dep-1][j],cur=cur*(n+1)+d[dep][j];
	if(tag[dep][cur]==0){
		tag[dep][cur]=1;
		dfs(dep+1);
	}
	for(int l=1;l<=i;l++){
		for(int r=i;r<=n;r++){
			ull cur=0;
			for(int j=1;j<=n;j++){
				if(j>=l && j<=r) d[dep][j]=i;
				else d[dep][j]=d[dep-1][j];
				cur=cur*(n+1)+d[dep][j];
			}
			if(tag[dep][cur]) continue;
			tag[dep][cur]=1;
			dfs(dep+1);
		}
	}
}
void dfs2(int dep){
	if(dep==n+1){
		dfs(1);
		return;
	}
	for(int i=1;i<=n;i++){
		if(vis[i]) continue;
		ord[dep]=i;
		vis[i]=1;
		dfs2(dep+1);
		vis[i]=0;
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--){
		int p;
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>d[0][i];
		}
		power[0]=1;
		for(int i=1;i<=n*n;i++) power[i]=(power[i-1]*p)%mod;
		dfs2(1);
		cout<<ans<<'\n';
		ans=0;
//		cout<<tag.size()<<' ';
		for(int i=1;i<=n;i++) tag[i].clear();
	}
}
