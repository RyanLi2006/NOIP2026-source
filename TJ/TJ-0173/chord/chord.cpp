#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t;
ll a,b,d;

ll gcd(ll a,ll b) {
	if(b==0) return a;
	return gcd(b,a%b);
}

ll gt(ll a,ll d){
	int i;
	for(i=2;i*i<d;i++){
		if(d%i) continue;
		if(i>=a) return i;
	}
	for(;i>=1;i--){
		if(d%i) continue;
		if(d/i>=a) return (d/i);
	}
	return d;
}

int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--) {
		cin>>a>>b;
		if(a==b) {
			cout<<a<<endl;
			continue;
		}
		if(a>b) swap(a,b);
		ll d=abs(b-a);
		if(a<d) {
			ll dd=gt(a,d);
			cout<<min(a*b/gcd(a,b), dd*(dd+d)/dd)<<endl;
		} else {
			ll aa=(a-1)/d*d+d, bb=(b-1)/d*d+d;
			cout<<min(a*b/gcd(a,b), aa*bb/gcd(aa,bb))<<endl;
		}

	}
	return 0;
}
