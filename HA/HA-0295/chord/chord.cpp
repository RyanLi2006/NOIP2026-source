#include<bits/stdc++.h> 
using namespace std;
typedef long long ll;
ll a,b;
ll gcd(ll x,ll y){
	if(y==0)return x;
	return gcd(y,x%y);
}
bool check(ll x){
	for(int i=2;i<=x/i;i++){
		if(x%i==0)return 0;
	}return 1;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int C,T;
	cin>>C>>T;
	while(T--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a>b)swap(a,b);
		ll ma=a%(b-a);
		//cout<<ma;
		ll ans=1e18;
		if(check(b-a)){
			ll ya=(ma ? b-a-ma : 0);
			cout<<(a+ya)/(b-a)*(b+ya)<<'\n';
			continue;
		}
		for(int i=0;i<=b-a-ma;i++){
			ans=min(ans,(a+i)/gcd(a+i,b-a)*(b+i));
			//cout<<ans<<" ";
		}cout<<ans<<'\n';
	}
	
}
