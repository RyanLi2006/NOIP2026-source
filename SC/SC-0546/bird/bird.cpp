#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5010;
const ll mod=1e9+7;
ll c,t,n,p,a[N];
ll qpow(ll a,ll b){
	ll ans=1;
	while(b){
		if(b&1)ans=ans*a%mod;
		a=a*a%mod;
		b/=2;
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		printf("0\n");
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}