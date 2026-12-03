#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define N 500005
ll c,t;
bool check(ll x){
	ll tot=0;
	for(ll i=2;i*i<=x;i++)
		if(x%i==0){
			while(x%i==0){
				x/=i;
				tot++;
			}
		}
			
	if(x>1) tot++;
	return tot==1;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		ll a,b;
		ll mmin=0;
		cin>>a>>b;
		ll d=abs(a-b);
		if(d==1) cout<<a*b<<'\n';
		else if(d==0) cout<<a<<'\n';
		else if(check(d)) cout<<d*2<<'\n';
		else{
			ll gcd=__gcd(a,b);
			mmin=(a/gcd)*(b/gcd);
			for(ll i=0;i<=500000;i++){
				ll aa=a+i;
				ll bb=b+i;
				gcd=__gcd(aa,bb);
				aa/=gcd;
				bb/=gcd;
				ll k=aa*bb*gcd;
				if(k<mmin) mmin=k;
			}
			if(d>500000){
				for(ll i=d-500000;i<=d;i++){
					ll aa=a+i;
					ll bb=b+i;
					gcd=__gcd(aa,bb);
					aa/=gcd;
					bb/=gcd;
					ll k=aa*bb*gcd;
					if(k<mmin) mmin=k;
				}
			}
			cout<<mmin<<'\n';
		}	
	}
	return 0;
}
