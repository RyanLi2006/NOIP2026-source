#include<iostream>
using namespace std;
int a[5005];
int pw[100]={4,5,5,7,7,8,4,5,5,7,7,8,3,6,9};
const int mod=1e9+7;
long long qpow(long long x,long long y){
	long long ans=1;
	while(y){
		if(y%2==1){
			ans=ans*x&mod;
		}
		x=x*x%mod;
		y=y/2;
	}
	return ans;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,p;
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(c==1){
			if(n==3){
				long long ans=0;
				for(int i=0;i<15;i++) ans=(ans+qpow(p,pw[i]))%mod; 
				for(int i=1;i<=3;i++) a[0]+=a[i];
				int cnt=0;
				for(int i=2;i<=3;i++){
					if(a[i]!=a[i-1]||a[i]==0) cnt++;
				}
				if(a[1]==0) cnt++;
				if(cnt==2) ans=(ans+qpow(p,a[0]))%mod;
				if(a[1]==0){
					ans=(ans+qpow(p,2))%mod;
					ans=(ans+qpow(p,4))%mod;
					ans=(ans+qpow(p,6))%mod; 
				} 
				if(a[3]==0){
					ans=(ans+qpow(p,2))%mod;
					ans=(ans+qpow(p,4))%mod;
					ans=(ans+qpow(p,6))%mod; 
				}
				cout<<ans<<"\n";
			}
			if(n==2){
				long long ans=0;
				if(a[1]==a[2]){
					if(a[1]!=0) ans=(qpow(p,2)+qpow(p,4))%mod;
					else ans=(qpow(p,2)+qpow(p,4))%mod+1;
				}
				else{
					ans=(qpow(p,2)+qpow(p,4))%mod;
					ans=(ans+qpow(p,a[1]+a[2]))%mod;
				}
				cout<<ans<<"\n"; 
			}
		}
	}
	return 0; 
} 
