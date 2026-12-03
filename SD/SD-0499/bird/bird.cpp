#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e5+5;
const ll mod=1e9+7;
ll c,t,n,p,a[N],maxx,ans=0;
ll qpow(ll a,ll b){
	ll ans=1;
	while(b){
		if(b&1) ans=ans*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return ans%mod;
}
int main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			ans=(ans+qpow(p,i))%mod;
		}
		cout<<ans<<"\n";
	}
	return 0;
} 
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0
*/
