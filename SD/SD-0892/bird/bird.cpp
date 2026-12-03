#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=5050,mod=1e9+7;
int c,t,n,p,a[N],b[N],ans;
int qpow(int x,int y){
	int res=1;
	while(y){
		if(y&1) res=res*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return res;
}
void dfs(int i){
	if(i>n){
		int s=0;
		for(int j=1;j<=n;j++) s+=b[j];
		ans=(ans+qpow(p,s))%mod;
		return;
	}
	if(!a[i]) b[i]=0,dfs(i+1);
	for(int j=1;j<=n;j++){
		b[i]=j;
		dfs(i+1);
		b[i]=0;
	} 
	return;
}
void solve(){
	ans=0;
	cin>>n>>p;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		if(a[i]) a[i]=1;
	}
	dfs(1);
	cout<<ans<<"\n";
	return;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--) solve();
	return 0;
}
