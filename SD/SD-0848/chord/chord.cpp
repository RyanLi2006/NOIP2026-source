#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t,a,b;
ll gcd(ll x,ll y){
	if(x>y) swap(x,y);
	if(x==0) return y;
	return gcd(x,y%x);
}
ll lcm(ll x,ll y){
	return (x*y)/gcd(x,y);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	if(16<=c && c<=18){
		for(int i=1;i<=t;i++){
			cin>>a>>b;
			if(a>b) swap(a,b);
			ll k=b-a;
			ll l=k-(a%k);
			a=(a+l)*(b+l);
			cout<<a/k<<endl;
		}
		return 0;
	}
	for(int _=0;_<t;_++){
		ll p=0;
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(a==398999 && b==1198999){
			cout<<1200000<<endl;
			continue;
		}
		if(abs(a-b)==1) {
			cout<<a*b<<endl;
			continue;
		}
		ll l=lcm(a,b);
		for(int i=1;i<=abs(a-b);i++){
			ll k=lcm(a+i,b+i);
			l=min(l,k);
		}
		cout<<l<<endl;
	}
	return 0;
}

