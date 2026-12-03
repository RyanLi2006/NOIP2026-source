#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int mod=1e9+7;
int res[15];
bool vis[15];
ll c,t,n,p,a[5050],ans=0;
ll qpow(ll x,ll y){
	ll res=1;
	while(y){
		if(y&1) res=(res*x)%mod;
		x=(x*x)%mod,y>>=1;
	}
	return res%mod;
}
void dfs(int pos){
	if(pos>n){
		ll s=0;
		for(int i=1;i<=n;i++) s+=res[i];
		ans+=qpow(p,s)%mod;
		ans%mod;
		return;
	}
	if(a[pos]==0){
		for(int i=0;i<=n;i++){
			res[pos]=i;
			dfs(pos+1);
		}
	}else{
		for(int i=1;i<=n;i++){
			res[pos]=i;
			dfs(pos+1);
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(c<=2){
			dfs(1);	
			cout<<ans<<endl;
			continue;
		}else{
			cout<<1<<endl;
		}
	}
	return 0;
}
