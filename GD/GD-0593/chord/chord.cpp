#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+5;

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		ll a,b;
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a>b) swap(a,b);
		ll ans=a*b/__gcd(a,b);
		ll t=(b-a);
		int n=sqrt(t);
		for(int i=1;i<=n;i++){
			if(t%i!=0) continue;
			ll x=t/i;
			if(a%x==b%x){
				ll p=a+(x-a%x);
				ll q=b+(x-b%x);
				ans=min(ans,p*q/__gcd(p,q));
			}
			x=i;
			if(a%x==b%x){
				ll p=a+(x-a%x);
				ll q=b+(x-b%x);
				ans=min(ans,p*q/__gcd(p,q));
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
} 
