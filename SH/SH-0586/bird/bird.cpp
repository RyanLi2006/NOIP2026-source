#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
int c,t,n,p,a[5005],b[5005],ans;
int poww(int nn){
	int res=1,base=p;
	while(nn){
		if(nn%2) res=res*base%mod;
		base=base*base%mod;
		nn/=2;
	}
	return res;
}
bool check(){
	return c%2==0;
}
void dfs(int pos,int s){
	if(pos>n){
		if(check()) ans=(ans+poww(s))%mod;
		return;
	}
	for(int i=1;i<=n;i++){
		b[pos]=i;
		dfs(pos+1,s+i);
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
		dfs(1,0);
		cout<<ans<<"\n";
	}
	return 0;
}
