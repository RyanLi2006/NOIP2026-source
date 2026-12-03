#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=1e6+10,M=1e9+7;
ll C,T,n,p,a[N],S,sum;
ll qpow(ll x,ll k){
	ll res=1;
	while(k){
		if(k&1) res=res*x%M;
		x=x*x%M;
		k>>=1;
	}
	return res;
}
void dfs(ll u){
	if(u>n){
		sum=(sum+qpow(p,S))%M;
		cout<<qpow(p,S)<<" ";
		return;
	}
	if(a[u]==0) dfs(u+1);
	for(ll i=1;i<=n;i++){
		S+=i; dfs(u+1); S-=i;
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>n>>p; sum=0;
		for(ll i=1;i<=n;i++) cin>>a[i];
		dfs(1);
		cout<<sum<<"\n";
	}
	return 0;
}

