#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=1e9+7;
int c,t,n,p,a[1000005],pw[1000005],dp[(1ll<<16)];
int ans=0,A[1000005],B[1000005];
void help(){
	int s=1;
	for(int i=1; i<=n; i++) (s*=pw[A[i]])%=mod,B[i]=A[i];
	for(int i=1; i<=n; i++){
		bool f=false;
		for(int j=1; j<=n; j++) if(B[j]!=-1&&B[j]){
			bool F=true;
			for(int k=max(1ll,min(B[j],j)); k<=max(B[j],j); k++) if(B[k]!=-1&&B[k]!=B[j]){F=false;break;}
			if(F) for(int k=max(1ll,min(B[j],j)); k<=max(B[j],j); k++) B[k]=-1;
			f|=F;
		}
		if(!f) break;
	}
	// cout<<'\n';
	for(int i=1; i<=n; i++) if(B[i]!=-1&&B[i]!=a[i]) return;
	(ans+=s)%=mod;
	return;
}
void dfs(int cur){
	if(cur>n) return help();
	for(int i=0; i<=n; i++) A[cur]=i,dfs(cur+1);
	return ;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1; i<=n; i++) cin>>a[i];
		if(n<=6){
			pw[0]=1;
			for(int i=1; i<=n; i++) pw[i]=pw[i-1]*p%mod;
			ans=0;
			dfs(1);
			cout<<ans<<'\n';
		}
		else{

		}
		// memset(dp,0,sizeof dp);
		// dp[0]=1;

	}
	return 0;
}
//这怎么去重啊/fn