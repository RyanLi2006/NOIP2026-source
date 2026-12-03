#include<bits/stdc++.h>
using namespace std;
const long long mod=1e9+7;
long long c,t,n,p,a[5005];
long long qpow(long long a,long long b,long long mod){
	long long ans=1;
	while(b){
		if(b&1) ans=(ans*a)%mod;
		b>>=1;
		a=(a*a)%mod;
	}
	return ans;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		cout<<n<<endl;
	}
	return 0;
}
