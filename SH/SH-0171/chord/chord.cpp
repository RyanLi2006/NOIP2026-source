#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll a,b,c,t;
ll gcd(ll x,ll y){
	if(y==0) return x;
	return gcd(y,x%y);
}
void solve3(){
	ll ans=a*b/gcd(a,b);
	for(ll x=0;x<=a*b;x++){
		ans=min(ans,(a+x)*(b+x)/gcd(a+x,b+x));
	}
	cout<<ans<<endl;
}
void solveSu(){
	cout<<a*b<<endl;
}
void solveAC(){
	if(a>b) swap(a,b);
	ll C=b-a,ans=a*b/gcd(a,b);
	for(ll t=1;t*t<=C;t++){
		if(C%t==0){
			ll ax=0;
			if(a%t==0) ax=a;
			else ax=(a/t+1)*t;
			ans=min(ans,(ax/t)*(ax+C));
			ll nwt=C/t;
			if(a%nwt==0) ax=a;
			else ax=(a/nwt+1)*nwt;
			ans=min(ans,(ax/nwt)*(ax+C));
		}
	}
	cout<<ans<<endl;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(1<=c&&c<=3) solve3();
		else if(c>=10&&c<=12) solveSu();
		else solveAC();
	}
	return 0; 
}
