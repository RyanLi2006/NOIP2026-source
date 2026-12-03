#include <bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=2e5+10;
ll lcm(int x,int y){
	return 1LL*x/__gcd(x,y)*y;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int cid,T;
	cin>>cid>>T;
	while(T--){
		int a,b;
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(lcm(a,b)==b){
			cout<<b<<"\n";
			continue;
		}
		ll d=b-a;
//		if(d<=a){
//			cout<<lcm(a,b)<<"\n";
//			continue;
//		}	
//		if(d<=1000000){
//			ll ans=LLONG_MAX;
//			for(int x=1;x<=d;++x) ans=min(ans,lcm(a+x,b+x));
//			cout<<ans<<"\n";
//			continue;
//		}
//		int x=d-a;
//		cout<<lcm(a+x,b+x)<<"\n";
		if(d==0){
			cout<<a<<"\n";
			continue;
		}
		ll ans=-1;
		for(ll i=1;i<=d/i;++i){
			if(d%i) continue;
			ll div[2]={i,d/i};
			for(int j=0;j<2;++j){
				int r=div[j];
				ll n=(a+r-1)/r*r;
				ll g=__gcd(n,d);
				ll res=n*(n+d)/g;
				if(ans==-1 || res<ans) ans=res;
			}
		}
		cout<<ans<<"\n";
	} 
	return 0;
}
