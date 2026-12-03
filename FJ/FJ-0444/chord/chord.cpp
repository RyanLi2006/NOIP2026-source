#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int INF=1e9;
const int MAXN=200005;

int c,t;

ll gcd(ll a,ll b){
	if(a%b==0) return b;
	return gcd(b,a%b);
}

ll lmc(ll a,ll b){
	ll d=gcd(a,b);
	return a/d*b;
}


int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ll a,b;
		cin>>a>>b;
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		int c=0;
		if(b>a){
			c=a;
			a=b;
			b=c;
		}
		ll e=a-b;
		while(gcd(a,b)!=e&&a%b!=0){
			a++;
			b++;
		}
		ll ans=lmc(a,b);
		cout<<ans<<endl;
	}
	return 0;
}
