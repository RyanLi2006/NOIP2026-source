#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=7;
const int P=1e9+7;
int n,p,fA,fB,ans;
int qpow(int x,int b){
	int res=1;
	while(b){
		if(b&1)
			res=res*x%P;
		b>>=1;
		x=x*x%P;
	}
	return res%P;
}
void solve(){
	ans=0;
	fA=fB=1;
	cin>>n>>p;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		if(a[i]!=i)
			fA=0;
		if(a[i]!=0)
			fB=0;
	}
	for(int i=1;i<=n;i++){
		int s=1;
		for(int j=1;j<=i;j++){
			s*=i;
			s%=mod;
		}
		ans+=s;
		ans%=mod;
	}
	cout<<ans%mod<<'\n';
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}

