#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5010,mod=1e9+7;
int C,T;
int n,p,a[N];
int qpow(int a,int b){
	int ans=1;
	while(b){
		if(b&1)ans=ans*a%mod;
		b>>=1;
		a=a*a%mod;
	}return ans;
}
void solve(){
	int ans=0;
	cin>>n>>p;
	for(int i=1;i<=n;i++)cin>>a[i];
	if(n==1){
		if(a[1]==0){
			int ans=(p+1)%mod;
			cout<<ans<<endl;
		}else {
			int ans=p%mod;
			cout<<ans<<endl;
		}
	}else if(n==2){
		if(a[1]==0&&a[2]==0){
			int ans=(1+p+2*p*p%mod+p*p%mod*p%mod+p*p%mod*p%mod*p%mod)%mod;
			cout<<ans<<endl;
		}
		if(a[1]==0&&a[2]==1){
			int ans=(p+2*p*p%mod+p*p%mod*p+p*p%mod*p%mod*p%mod)%mod;
			cout<<ans<<endl;
		}
	}
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>C>>T;
	while(T--)solve();
	return 0;
}
