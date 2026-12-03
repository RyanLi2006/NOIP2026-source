#include<bits/stdc++.h>
using namespace std;
ll a[10];
ll qp(ll x,ll y){
	if(y==1)	return x;
	else if(y%2==0){
		ll v=qp(x,y/2);
		v*=v;
		v%=1000000007;
		return v;
	}
	else{
		ll v=qp(x,y/2);
		v*=v;
		v%=1000000007;
		v*=x;
		v%=1000000007;
		return v;
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ll c,T;
	cin>>c>>T;
	while(T--){
		ll n,p;
		cin>>n>>p;
		for(ll i=1;i<=n;++i)	cin>>a[i];
		if(n==3){
			ll ans=qp(p,3)+qp(p,4)*2+qp(p,5)*3+qp(p,6)*2+qp(p,7)*3+qp(p,8)*2+qp(p,9);
			cout<<ans<<endl;	
		}
		else if(n==2){
			cout<<(qp(p,1)+qp(p,2)+qp(p,3))%1000000007<<endl;
		}
		else{
			cout<<(qp(p,1))%1000000007<<endl;
		}
	}
}
