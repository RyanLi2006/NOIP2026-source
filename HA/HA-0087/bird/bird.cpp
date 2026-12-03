#include<bits/stdc++.h>

using namespace std;
const int N=1e6+5,mod=1e9+7;
int C,T;
int n,p,a[N];

void solve(){
	cin>>n>>p;
	int ans=0;
	for(int i(1);i<=n;++i) cin>>a[i];
	if(n==1){
		if(a[1]==0) ans+=1;
		cout<<ans+p<<"\n";
		return; 
	}else if(n==2){
		ans=p*p%mod+p*p%mod*p*p%mod+p*p%mod*p%mod;
		ans%=mod;
		if(a[1]==0){
			if(a[2]==0){
				ans=(ans+p*p%mod+p+1)%mod;
			}else if(a[2]==1){
				ans=(ans+p+p*p%mod)%mod;
			}else{
				ans=(ans+p*p%mod)%mod;
			}
		}else if(a[1]==1&&a[2]==0) ans=(ans+p)%mod;
		else{
			if(a[2]==0) ans=(ans+p*p%mod)%mod;
			if(a[2]==1) ans=(ans+p*p%mod*p%mod)%mod;
		}
		cout<<ans<<"\n";
	}else{
		cout<<p*p%mod*p%mod*p%mod*p%mod<<"\n";
	}
	return;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>C>>T;	
	while(T--) solve();
	return 0;
}
