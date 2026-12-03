#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long ll;
ll gcd(ll a,ll b){
	if(b==0){
		return a;
	}
	return gcd(b,a%b);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	ll x,y;
	bool jump=0;
	while(t--){
		jump=0;
		ll ans=9999999999;
		cin>>x>>y;
		if((x>=100000000 || y>=100000000) &&(x-y==1 || y-x==1)){
			cout<<x*y<<endl;
			jump=1;
		}
		if(gcd(x,y)==x){
			cout<<y<<endl;
			jump=1;
		}
		if(gcd(x,y)==y){
			cout<<x<<endl;
			jump=1;
		}
		for(int i=0; i+x<=x*y; i++){
			if(jump==1){
				break;
			}
			ans=min(ans,(x+i)*(y+i)/gcd(x+i,y+i));
		}
		if(jump==0){
			cout<<ans<<endl;
		}
		//cout<<x*y/gcd(x,y)<<endl;
	}
	return 0;
}
