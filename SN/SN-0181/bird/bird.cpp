#include<bits/stdc++.h>
using namespace std;
long long ans[5100];
long long qpow(long long a,long long b,long long mod){
	a%=mod;
	long long res=1%mod;
	while(b>0){
		if(b&1){
			res=res*a%mod;
		}
		a=a*a%mod;
		b>>=1;
	}
	return 0;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		long long n,p;
		cin>>n>>p;
		for(long long i=0;i<n;i++){
			cin>>ans[i];
		}
		ans[n]=n;
		sort(ans,ans+n+1);
		long long tot=0;
		for(long long i=0;i<=n;i++) tot+=qpow(p,i,1e9+7);	
		cout<<tot<<endl;
		fill(ans,ans+n+1,0);
	}
	return 0;
}
