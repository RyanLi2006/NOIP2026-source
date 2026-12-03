#include<bits/stdc++.h>
#define int long long
#define mod 1000000007
using namespace std;
int n,p;
int a[5005];
long long quickpow(long long a,long long b){
	int res=1;
	int a0=a;
	int b0=b;
	while(b0>0){
		if(b0&1)res*=a%mod,res%=mod;
		a0=a0*a0%mod;
		b0>>=1ll;
	}
	return res;
}
void solve(){
	cin>>n>>p;
	for(int i=1;i<=n;i++)cin>>a[i];
	cout<<quickpow(n,n)%mod<<"\n";
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
		solve();
	return 0;
}