#include<bits/stdc++.h>
using namespace std;

namespace code{
	using ll=long long;
	const ll N=5e3+10;
	const ll mod=1e9+7;
	ll c;
	ll n,p,a[N];
	
	ll qpow(ll a,ll b){
		ll res=1;
		while(b){
			if(b&1){
				res*=a;
				res%=mod;
			}
			a*=a;
			a%=mod;
			b>>=1;
		}
		return res;
	}
	ll b[N];
	ll ans=0;
	
	void dfs(ll num,ll id){
		b[id]=num;
		if(id==n){
			bool fl=1;
			ll sm=0;
			for(ll i=1;i<=n;i++){
				sm+=b[i];
				if(a[i]==b[i]) continue;
				ll l=min(i,b[i]),r=max(b[i],i);
				
				for(int j=l;j<=r;j++){
					if((b[j]<l||b[j]>r)){
						fl=0;
						break;
					}
				}
				if(!fl) break;
			}
			if(fl){
				ans+=qpow(p,sm);
				ans%=mod;
//				for(int i=1;i<=n;i++){
//					cout<<b[i]<<' '; 
//				}
//				cout<<'\n';
			}
			return ;
		}
		if(a[id+1]==0){
			dfs(0,id+1);
		}
		for(int i=1;i<=n;i++){
			dfs(i,id+1);
		}
	}
	
	int mian(){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		ans=0;
		dfs(0,0);
		cout<<ans<<'\n';
		return 0;
	}
	
	int main(){
		freopen("bird.in","r",stdin);
		freopen("bird.out","w",stdout);
		ll t;
		cin>>c>>t;
		while(t--){
			mian();
		}	
		return 0;
	}
}

int main(){
	code::main();
	return 0;
}
/*
需要的是没有a_a_x=x 

二进制枚举？

枚举a_x是否=x

如果等于

3 1 2 0

1 1 1 0
2 2 1 0
2 1 3 0

2 1 3 0
 

1221
1121
*/
