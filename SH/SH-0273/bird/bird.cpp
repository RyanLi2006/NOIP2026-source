#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MOD=1e9+7;
ll qpow(ll a,ll b){
	a%=MOD;
	ll ans=1;
	while(b){
		if(b%2==1) ans=ans*a%MOD;
		b/=2;
		a=a*a%MOD;
	}
	return ans;
}
int main(){ 
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int C,T;
	cin>>C>>T;
	while(T--){
		cout<<"RP++"; 
	}
	return 0;
}
