#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5005,M=1e9+7;
ll c,t,n,p,a[N],f[N];
ll ksm(ll a,ll b){
	ll ans=1;
	while(b){
		if(b&1) ans=(ans*a)%M;
		a=(a*a)%M;
		b>>=1;
	}
	return ans;
}
ll ss(ll x,ll l,ll r){
	ll ls1=ksm(x,l);
	ll ls2=ksm(x,r-l+1)-1;
	ll ls3=ksm(x-1,M-2);
	return (ls1*ls2%M)*ls3%M;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	if(c==3){
		while(t--){
			cin>>n>>p;
			for(int i=1;i<=n;i++) cin>>a[i];
			cout<<ksm(p,n*(n+1)/2)<<"\n";
		}
		return 0;
	}
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		f[1]=2;
		for(int i=2;i<=n;i++){
			f[i]=f[i-1];
			for(int j=1;j<=i;j++){
				f[i]=(f[i]+(f[j-1]*ss(ksm(p,i-j+1),j,i)%M))%M;
			}
		}
		cout<<f[n];
	}
	return 0;
}
