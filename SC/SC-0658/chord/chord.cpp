#include<bits/stdc++.h>
using namespace std;
using ll=long long;
bool f(ll num){
	for(ll i=2;i*i<=num;i++){
		if(num%i==0)return false;
	}
	return true;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0);
	int c,t;cin>>c>>t;
	for(int i=1;i<=t;i++){
		ll a,b;cin>>a>>b;
		if(abs(a-b)==1)cout<<a*b<<"\n";
		else if(min(a,b)==1)cout<<max(a,b)<<"\n";
		else if(a==b)cout<<a<<"\n";
		else if(f(abs(a-b))){
			ll tmp=ceil(1.0*min(a,b)/abs(a-b));
			cout<<tmp*(tmp+1)*abs(a-b)<<"\n";
		}
		else{
			ll tmp=1e18;
			for(ll j=1;j<=abs(a-b);j++){
				if(a%j==b%j){tmp=min(tmp,(a+j-a%j)*(b+j-b%j)/j);}
				if(a%j==0&&b%j==0){tmp=min(tmp,a*b/j);}
			}
			cout<<tmp<<"\n";
		}
	}
	return 0;
}