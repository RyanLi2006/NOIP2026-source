#include<bits/stdc++.h>
using namespace std;
const long long mod=1e9+7;
int a[5005];
long long powp[5005];
long long dps[200005];
long long ans=0;
map<vector<int>,int> vis;
vector<int> now; 
int n;
long long p;
void dfs(vector<int> now){
	if(vis[now])return;
	vis[now]=1;
	long long ncnt=1;
	for(int x:now)ncnt=ncnt*powp[x]%mod;
	ans+=ncnt;
	ans%=mod;
	vector<int> sv=now;
	for(int c=1;c<=n;c++){
		for(int l=1;l<=c;l++){
			for(int r=c;r<=n;r++){
				now=sv;
				for(int i=l;i<=r;i++)now[i]=c;
				dfs(now);
			}
		}
	}
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		vis.clear();
		cin>>n>>p;
		powp[0]=1;
		for(int i=1;i<=n;i++)powp[i]=powp[i-1]*p%mod;
		for(int i=1;i<=n;i++)cin>>a[i];
		ans=0; 
		now=vector<int>(n+1,0);
		for(int i=1;i<=n;i++)now[i]=a[i];
		dfs(now);
		cout<<ans<<'\n';
	}
}
