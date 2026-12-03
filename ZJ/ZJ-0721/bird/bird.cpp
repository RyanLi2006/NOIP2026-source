#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,a[5010],mod=1e9+7,ans,pw[6410],n,p;
void dfs(int x,int l,int cnt){
	if(x>n){
		ans=(ans+pw[cnt])%mod;
		return ;
	}
	if(l>=x){
		for(int i=l;i<=n;i++){
			dfs(x+1,max(i,l),cnt+i);
		}
	}
	else{
		for(int i=min(a[x],1ll);i<=n;i++){
			if(i==a[x]) dfs(x+1,max(l,x),cnt+i);
			else dfs(x+1,max(i,l),cnt+i);
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		ans=0;
		for(int i=1;i<=n;i++) cin>>a[i];
		pw[0]=1;
		for(int i=1;i<=n*n;i++) pw[i]=pw[i-1]*p%mod;
		dfs(1,0,0);
		cout<<ans<<"\n";
	}
	return 0;
}
