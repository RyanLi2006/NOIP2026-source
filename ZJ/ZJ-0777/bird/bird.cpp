//4
#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int mod=1e9+7;
int c,T;
int n;ll p;
ll a[5005];
ll qsm(ll a,ll b){
	ll base=1;
	while(b>0){
		if(b&1) base=base*a%mod;
		a=a*a%mod;
		b/=2;
	}
	return base;
}
ll sum;
int main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(n==1){
			cout<<(p+1-a[1])%mod<<'\n';
			continue;
		}
		if(n==2){
			ll sum=(p*p%mod+p*p*p%mod+p*p*p*p%mod)%mod;
			if(a[1]==0&&a[2]==0){
				cout<<(1+p+p*p%mod+sum)%mod;
			}
			else if(a[1]==1&&a[2]==0){
				cout<<(p+sum)%mod;
			}
			else if(a[1]==2&&a[2]==0){
				cout<<(p+p*p%mod+sum)%mod;
			}
			else if(a[1]==0&&a[2]==1){
				cout<<(p+p*p%mod+sum)%mod;
			}
			else if(a[1]==0&&a[2]==2){
				cout<<(p*p%mod+sum)%mod;
			}
			else if(a[1]==2&&a[2]==1){
				cout<<(p*p%mod*p%mod+sum)%mod;
			}
			else{
				cout<<sum;
			}
			cout<<'\n';
			continue;
		}
		
		sum=0;
		sum=(sum+(qsm(p,n)+qsm(p,n*n))%mod)%mod;
		for(int i=n+1;i<=n*n-1;i++){
			sum=(sum+qsm(p,i)*(n-1)%mod)%mod;
		}
		cout<<sum<<'\n';
	}
	return 0;
}
