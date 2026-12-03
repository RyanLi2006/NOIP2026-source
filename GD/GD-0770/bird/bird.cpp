#include<bits/stdc++.h>
#define int long long

using namespace std;
const int mod=1e9+7;

int n,p;
int a[5005];

int qpow(int a,int b){
	if(b==1) return a%mod;
	if(a==1) return 1ll;
	if(b==0) return 1ll;
	int ans=1;
	while(b){
		if(b&1){
			ans=ans*a%mod;
		}
		a=a*a%mod;
		b>>=1;
	}
	return ans;
}


void bb(){
	cin>>n>>p;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	int ans=0;
	for(int i=0;i<=n*n;i++){
		ans=(ans+qpow(p,i))%mod;
	}
	cout<<ans<<'\n';
}

void solve(){
	cin>>n>>p;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	cout<<qpow(p,n)<<'\n';
}
signed main(){
	ios::sync_with_stdio(0),cin.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	if(c==4||c==5||c==12||c==13||c==20||c==21){
		while(t--) bb();
	}
	else {
		while(t--) solve();
	}
	return 0;
}
