#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N=15;
const ll pp=1e9+7;
ll _C,_T;
ll n,p;
ll a[N];
ll b[N];
ll ans;
ll ksm(ll a, ll b){
	ll res=1;
	while(b){
		if(b&1) res=res*a%pp;
		b>>=1;
		a=a*a%pp;
	}
	return res;
}
void dfs(ll k){
	if(k==n+1){
		int flag=1;
		for(int i=1;i<=n;i++) if(b[i]!=i&&b[b[i]]==i) flag=0;
		for(int i=1;i<=n;i++){
			if(a[i]==b[i]) continue;
			if(a[i]&&!b[i]) flag=0;
			if(b[i]<i) for(int j=b[i];j<=i;j++) flag&=b[j]<=i;
			else for(int j=i;j<=b[i];j++) flag&=b[j]>=i;
		}
		if(flag){
//			for(int i=1;i<=n;i++) cout<<b[i]<<","; cout<<'\n';
			ll s0=0;
			for(int i=1;i<=n;i++) s0=(s0+b[i])%pp;
			ans=(ans+ksm(p,s0))%pp;
		}
		return;
	}
	for(int i=0;i<=n;i++) b[k]=i,dfs(k+1);
}
void solve(){
	cin>>n>>p;
	for(int i=1;i<=n;i++) cin>>a[i];
	ans=0;
	dfs(1);
	cout<<ans<<'\n';
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>_C>>_T;
	while(_T--) solve();
	return 0;
}
