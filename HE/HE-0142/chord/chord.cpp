#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t;
ll a,b;
ll gcd(ll a,ll b){
	if(b==0){
		return a;
	}
	return gcd(b,a%b);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ll ans=1e18;
		cin>>a>>b;
		if(c<=9){
			for(int i=0;i<=((a*b)/gcd(a,b)-max(a,b));i++){
				ans=min(ans,(a+i)*(b+i)/gcd(a+i,b+i));
			}
			cout<<ans<<'\n';
		}else{
			cout<<a*b/gcd(a,b)<<'\n';
		}
	}
	return 0;
}

