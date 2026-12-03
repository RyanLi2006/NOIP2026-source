#include<bits/stdc++.h>
#define ll long long
#define By_AbandonEmperor return 0
using namespace std;
int c,t;
ll a,b,d[1000010];
ll gcd(ll x,ll y) {
	if(y==0) return x;
	return gcd(y,x%y);
}
int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--) {
		cin>>a>>b;
		if(a==b) {
			cout<<a<<"\n";
			continue;
		}
		if(a>b) swap(a,b);
		ll dlt=b-a,ans=a*b/gcd(a,b);
		int cnt=1;
		d[cnt]=1;
		for(int i=2;i*i<=dlt;i++) 
			if(dlt%i==0) d[++cnt]=i;
		int L=cnt*2-(d[cnt]*d[cnt]==dlt);
		for(int i=1;i<=cnt-(d[cnt]*d[cnt]==dlt);i++) d[L-i+1]=dlt/d[i];
		for(int i=1;i<=L;i++) {
			ll ta=(a-1)/d[i]*d[i]+d[i],tb=(b-1)/d[i]*d[i]+d[i];
			ans=min(ans,ta*tb/gcd(ta,tb));
		}
		cout<<ans<<"\n";
	}
	By_AbandonEmperor;
}
