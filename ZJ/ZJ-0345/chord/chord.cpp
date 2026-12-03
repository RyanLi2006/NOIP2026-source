#include<bits/stdc++.h>
using namespace std;
using ll = long long;
ll c,t,a,b;
ll gcd(ll x,ll y){
	if(y==0)return x;
	return gcd(y,x%y);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a<b)swap(a,b);
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		ll _=a-b;
//		cout<<_<<endl;
		if(a%b==0){
			cout<<a<<endl;
			continue;
		}
		if(_==1){
			cout<<a*b<<endl;
			continue;
		}
		ll ans=a*b/gcd(a,b);
		for(int i=0;i<=a;i++){
			ans=min(ans,((a+i)*(b+i))/gcd(a+i,b+i));
		}
		cout<<ans<<endl;
	}
	return 0;
}
