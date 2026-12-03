#include<bits/stdc++.h>
using namespace std;
const int N=5005,mod=1e9+7;
int c,T,n,p,a[N],b[N],q[N];
bool vis[N];
int ans;
void dfs(int x){
	if(x>n){
		for(int i=1;i<=n;i++) vis[i]=0;
		for(int i=1;i<=n;i++){
			if(b[i]) vis[b[i]]=1;
			if(a[i]&&!b[i]) return;
		}
		for(int i=1;i<=n;i++){
			if(!b[i]&&vis[i]) return;
			if(b[i]!=a[i]){
				if(i>b[i]&&b[b[i]]>b[i]) return;
				if(i<b[i]&&b[b[i]]<b[i]) return;
			} 
		}
		int s=0;
		for(int i=1;i<=n;i++) s+=b[i];
		ans=(ans+q[s])%mod;
//		for(int i=1;i<=n;i++) cout<<b[i]<<" \n"[i==n];
		return;
	}
	for(int i=0;i<=n;i++){
		b[x]=i;
		dfs(x+1);
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--){
		ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		q[0]=1;
		for(int i=1;i<=100;i++) q[i]=1ll*q[i-1]*p%mod;
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}
