#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;

ll gcd(ll a,ll b){
	ll temp;
	if(a<b) swap(a,b);
	while(a%b!=0){
		temp=a%b;
		a=b;
		b=temp;
	}
	return b;
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		ll a,b;
		cin>>a>>b;
		ll ans=0;
		if(a<b) swap(a,b);
		ll cnt=llabs(a-b);
		if(cnt==0) ans=a;
		else if(cnt==1) ans=a*b;
		else {
			ll minn=1,maxn=a/gcd(a,b)*b;
			ans=maxn;
			for(ll x=minn;x<=cnt;x++){
				ll n=a+x;
				ll m=b+x;
				ll g=gcd(n,m);
				ans=min(ans,n/g*m);
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}
