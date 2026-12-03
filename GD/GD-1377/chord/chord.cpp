#include<iostream>
#include<algorithm>
using namespace std;
using ll=long long;
ll findmf(ll t,ll m){
	ll res=t;
	for(ll i=1;i*i<=t;i++){
		ll j=t/i;
		if(i*j!=t)continue;
		if(i>=m)res=min(res,i);
		if(j>=m)res=min(res,j);
	}
	return res;
}
ll gcd(ll a,ll b){
	if(b==0)return a;
	return gcd(b,a%b);
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int C,T;
	cin>>C>>T;
	while(T--){
		ll a,b;
		cin>>a>>b;
		if(b>a)swap(a,b);
		if(a==b)cout<<a<<'\n';
		else{
			ll t=findmf(a-b,b);
			ll ad=(a+t-1)/t,add=ad*t-a;
			a+=add,b+=add;
			cout<<a/gcd(a,b)*b<<'\n';
		}
	}
	return 0; 
}
