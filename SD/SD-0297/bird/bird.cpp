#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MOD=1e9+7;
ll quick_pow(ll a,ll b){
	ll ans;a%=MOD;
	if(b%2==1)ans=a;
	else ans=1;
	while(b){
	    a=a*a%MOD;
		if(b/2==1)ans=ans*a%MOD;
		b/=2;
	}
	return ans%MOD;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
    
    
	return 0;
}

