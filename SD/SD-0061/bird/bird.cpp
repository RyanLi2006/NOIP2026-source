#include<bits/stdc++.h>
#define int long long
using namespace std;
typedef pair<int,int> pii;
const int N=5e3+10,M=1e7+10,mod=1e9+7;
int n,p,koyuki,t,a[N],vis[M],tmp[N],po[N],ans,cur[N];
pii c[N];
int enc(int b[]){
	int res=0;
	for(int i=1;i<=n;i++)res=res*(n+1)+b[i];
	return res;
}
void dfs(int u){
	if(u==n+1){
		int sum=0;
		for(int i=1;i<=n;i++)tmp[i]=a[i];
		for(int i=1;i<=n;i++){
			for(int j=c[i].first;j<=c[i].second;j++){
				tmp[j]=cur[i];
			}
		}
		for(int i=1;i<=n;i++)sum+=tmp[i];
		int toki=enc(tmp);
		if(!vis[toki])ans=(ans+po[sum])%mod,vis[toki]=1;
		return;
	}
	c[u]={1,0};dfs(u+1);
	for(int l=1;l<=cur[u];l++){
		for(int r=cur[u];r<=n;r++){
			c[u]={l,r};dfs(u+1);
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>koyuki>>t;
	while(t--){
		for(int i=0;i<=1e7;i++)vis[i]=0;ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		po[0]=1;for(int i=1;i<=100;i++)po[i]=po[i-1]*p%mod;
		for(int i=1;i<=n;i++)cur[i]=i;
		do{
			dfs(1);
		}while(next_permutation(cur+1,cur+n+1));
		cout<<ans<<"\n";
	}
	return 0;
}

