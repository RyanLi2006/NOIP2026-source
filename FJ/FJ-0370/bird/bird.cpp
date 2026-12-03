#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int mod=1e9+7;
int c,t;
int a[5005];
ll qpow(ll x,ll y){
	ll res=1;
	while(y){
		if(y&1)res=res*x%mod;
		y>>=1;
		x=x*x%mod;
	}
	return res;
}
int main(){
	cin>>c>>t;
	while(t--){
		int n,p;cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		
	}
}
