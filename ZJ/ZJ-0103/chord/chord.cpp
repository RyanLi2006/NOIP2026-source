#include<bits/stdc++.h>
using namespace std;
#define ll long long 
#define pb push_back
int c,_;
ll a,b,x,y;
ll cal(ll t){
	ll k=b%t;
	k=t-k;
	return (a+k)/t*(b+k);
}
void solve(){
	cin>>a>>b;
	if(a==b){
		cout<<a<<'\n';
		return;
	}
	if(a<b) swap(a,b);
	
	x=a-b,y=b%(a-b);
	ll m=sqrt(x),ans=a/__gcd(a,b)*b;
	
	for(ll i=1;i<=m;i++){
		if(x%i==0){
			ans=min(ans,cal(i));
			ans=min(ans,cal(x/i));
		} 
	}
	
	cout<<ans<<'\n';
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	cin>>c>>_;
	while(_--) solve();
	return 0;
}