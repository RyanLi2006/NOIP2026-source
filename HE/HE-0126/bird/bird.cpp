#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long ll;
const int N=1e3+10;
const int mod=1e9+7;
int n,p,_,c;
int a[N];
inline ll ksm(ll a,ll b){
	ll ans=0;
	while(b!=0){
		if(b&1)a=a*ans;
		ans*=a;
		b>>=1;
	}
	return ans;
}
bool vis[N];
int b[N];
ll ans;
inline void panduan(){
	ll tot=1ll;
	for(int i=1;i<=n;i++){
		tot+=b[i];
		tot%=mod; 
	}
	ans=ans+ksm(p,tot);
	ans%=mod;
}
inline void dfs(int k){
	if(k>n){
		panduan();
		return;
	}
	for(int i=0;i<=n;i++){
		if(vis[i])continue;
		vis[i]=1;
		b[k]=i;
		dfs(k+1);
		vis[i]=0;
	}
}
inline void solve(){
	cin>>n>>p;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	dfs(1);
	for(int i=0;i<=n;i++)vis[i]=0,b[i]=0;
	cout<<ans<<'\n';
	ans=0ll;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>_;
	while(_--){
		solve();
	}
}

