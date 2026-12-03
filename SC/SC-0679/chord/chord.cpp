#include<cstdio>
#include<iostream>
using namespace std;
typedef unsigned long long ll;

ll a,b;
int n,t;

ll gcd(ll a,ll b){
	if(b==0)return a;
	return gcd(b,a%b);
}

ll ans(ll a,ll b){
	ll c = b-a;
	ll d=a*b/gcd(a,b);
	ll i;
	bool flag=0;
	for(i=2;i*i<=c;i++){
		if(c%i==0){
			ll x = (a/i+1)*i;
			ll y = (b/i+1)*i;
			d = min(d,x*y/gcd(x,y));
			int j = c/i;
			x = (a/j+1)*j;
			y = (b/j+1)*j;
			d = min(d,x*y/gcd(x,y));
		}
	}
	a = (a/c+1)*c;
	b = (b/c+1)*c;
	d = min(d,a*b/gcd(a,b));
	return d;
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	cin>>n>>t;
	while(t--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(a==b)cout<<a<<endl;
		else if(b%a==0)cout<<b<<endl;
		else if(b-a==1)cout<<a*b<<endl;
		else cout<<ans(a,b)<<endl;
	}
	return 0;
}