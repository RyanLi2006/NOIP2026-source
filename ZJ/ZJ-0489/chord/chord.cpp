#include<iostream>
using namespace std;
typedef long long ll;

ll gmin(ll a,ll b){
	while(b){
		ll x=a%b;
		a=b;
		b=x;
	}
	return a;
}

ll gmax(ll a,ll b,ll g){
	return a/g*b;
}

ll gmax(ll a,ll b){
	ll g=gmin(a,b);
	return a/g*b;
}

int isprime(int x){
	if(x<=2) return 0;
	for(int k=3;k*k<=x;k+=2){
		if(x%k==0) return 0;
	}
	return 1;
}

ll search(ll a,ll b){
	if(a<b) swap(a,b);
	ll mn=gmax(a,b);
	ll x=a-b;
	ll mnt=0;
	if(!x) return a;
	if(x<b){
		ll t=(b/x+1)*x;
		ll v=gmax(a-b+t,t);
		if(v<mn) mn=v;
		return mn;
	}
	if(isprime(x)){
		return x+x;
	}
	for(ll i=b+1;i<=x;i++){
		if(a-b+i>mn) break;
		ll t=gmin(a-b+i,i);
		ll v=gmax(a-b+i,i,t);
		if(v<mn) mn=v;
	}
	return mn;
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	ll a,b;
	cin>>c>>t;
	for(int i=0;i<t;i++){
		cin>>a>>b;
		cout<<search(a,b)<<endl;
	}
	return 0;
}
