#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll C,T,a,b,c;
ll lcm(ll a,ll b){
	ll x=a,y=b,z=x%y;
	while(z){
		x=y;
		y=z;
		z=x%y;
	}
	return (a*b)/y;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>a>>b;
		if(a<b)
			swap(a,b);
		c=a-b;
		if(a%b==0)
			cout<<a<<'\n';
		else if(c==1)
			cout<<a*b<<'\n';
		else{
			while(c>b&&(c&1)==0)
				c>>=1;
			ll t=0;
			if(a%c)
				t=c-(a%c);
			cout<<lcm(a+t,b+t)<<'\n';
		}
	}
	return 0;
}
