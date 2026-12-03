#include<bits/stdc++.h>
using namespace std;
#define ll unsigned long long 
ll c,t;
ll a,b;
ll gcd(ll x,ll y){
	return x%y==0?y:gcd(y,x%y); 
}
ll lcm(ll x,ll y){
	if(x<y) swap(x,y);
	return x/gcd(x,y)*y;
}
void solve(){
	cin>>a>>b;
	ll ans=lcm(a,b);
	if(a<b) swap(a,b);
	if(a%b==0){
		cout<<ans<<"\n";
		return;
	}
	if(a<=1000&&b<=1000){
		for(int x=0;x<=lcm(a,b)-a;x++){
			if((a+x)%(b+x)==0){
				cout<<a+x<<"\n";
				return; 
			}
		}
		cout<<ans<<"\n";
	}else if(a-b==1){
		cout<<(a*b)<<"\n";
	}else if(a-b<=10000){
		ll ny=a-b;
		b%=ny;
		if(b==0){
			cout<<ans<<"\n";
			return;
		}
		for(int i=b;i<=ny;i++){
			if(ny%i==0){
				cout<<a+(i-b)<<"\n";
				return;
			}
		}
	}else{
		cout<<2*a-2*b<<"\n";
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}
/*
63 1000000000 999,999,874
*/

