#include<bits/stdc++.h>
using namespace std;
const int N=5005,mod=1e9+7; 
int c,T,n,p,a[N],ans,chos[N];
bool vis[N];
int qsm(int x,int y){
	int ret=1;
	while(y){
		if(y&1)ret=1ll*ret*x%mod;
		x=1ll*x*x%mod; y>>=1;
	}
	return ret;
}
void dfs(int x){
	if(x>n){
		for(int i=1;i<=n;++i)vis[i]=0;
		for(int i=1;i<=n;++i){
			if(chos[i]!=i&&(chos[chos[i]]==i||chos[chos[chos[i]]]==i)){
				return ;
			}
		}
		int sum=0;
		for(int i=1;i<=n;++i)sum=(sum+chos[i])%(mod-1);
		ans=(ans+qsm(p,sum))%mod;
		return ;
	}
	for(int i=0;i<=n;++i){
		if(i==0&&a[x]!=0)continue;
		chos[x]=i;
		dfs(x+1);
		chos[x]=0;
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>p;
		for(int i=1;i<=n;++i)cin>>a[i];
		ans=0;
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}
