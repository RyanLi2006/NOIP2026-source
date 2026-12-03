#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e5+10;
ll c,t; 
ll gcd(ll x,ll y){
	if(y==0) return x;
	return gcd(y,x%y); 
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		ll a,b;
		ll ans=999999999999999999;
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		for(int i=0;i<=abs(a-b);i++){
			ll x=a+i,y=b+i;
			ll tmp=x*y;
			ans=min(ans,tmp/gcd(x,y));
		}
		cout<<ans<<'\n';
	}
	return 0;
}
