#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const ll N=5e3+5,MOD=1e9+7;
const ull B=233;
ll c,t,n,p,ans,a[N],tmp[N];
set<ull> s;
inline ll fp(ll x,ll y){
	ll res=1;
	while(y){
		if(y&1ll)res=res*x%MOD;
		x=x*x%MOD,y>>=1ll;
	}return res%MOD;
}void dfs(ll stp){
	if(stp>n){
		ll sum=0;
		ull h=0;
		for(ll i=1;i<=n;i++)sum=(sum+a[i])%MOD,h=h*B+a[i];
		if(s.count(h))return;
		for(ll i=1;i<=n;i++)printf("%lld ",a[i]);
		printf("\n");
		ans=(ans+fp(p,sum))%MOD,s.insert(h);
		return;
	}dfs(stp+1);
	for(ll i=1;i<=stp;i++){
		for(ll j=stp;j<=n;j++){
			for(ll k=i;k<=j;k++)a[k]=stp;
			dfs(stp+1);
			for(ll k=i;k<=j;k++)a[k]=tmp[k];
		}
	}
}int main(){
	freopen("bird.in","r",stdin),freopen("bird.out","w",stdout),scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&p),ans=0;
		for(ll i=1;i<=n;i++)scanf("%lld",&a[i]),tmp[i]=a[i];
		dfs(1),printf("%lld\n",ans);
	}return 0;
}

