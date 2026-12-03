#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pii pair<int,int>
#define db double
constexpr ll inf=1e18;
ll T,a,b;
ll gcd(ll x,ll y){
	if(x<y) swap(x,y);
	return y?gcd(y,x%y):x;
}
ll calc(ll v,ll d){
	if(!v) return inf;
	ll nb=((b-1)/v+1)*v,na=nb+d;
	return na/v*nb;
}
void solve(){
	cin>>a>>b;
	if(a<b) swap(a,b);
	ll d=a-b,ans=(a/gcd(a,b))*b;
	for(int i=2;i*i<d;i++) 
		if(d%i==0) 
			ans=min(ans,min(calc(i,d),calc(d/i,d)));
	ans=min(ans,calc(d,d));
	cout<<ans<<"\n";
}
signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin),freopen("chord.out","w",stdout);
	cin>>T>>T;
	while(T--) solve();
	return 0;
}