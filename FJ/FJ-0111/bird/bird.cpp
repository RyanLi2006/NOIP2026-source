#include<bits/stdc++.h>
using namespace std;
#define FILE(x) freopen(x".in","r",stdin);freopen(x".out","w",stdout)
#define ll long long
const ll Mod=1e9+7;
int c,T,a;
ll fast_pow(ll a,ll x){
	ll ans=1;
	while(x){
		if(x&1) ans=ans*a%Mod;
		x>>=1;
		a=a*a%Mod;
	}
	return ans;
}
int main(){
	FILE("bird");
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		ll n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a;
		cout<<fast_pow(n,n)<<'\n';
	}
	return 0;
} 
