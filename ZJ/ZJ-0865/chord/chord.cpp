#include <bits/stdc++.h>
#define ll long long
using namespace std;

inline ll gcd(ll a,ll b){
	while(b!=0){
		a=a%b;
		swap(a,b);
	}
	return a;
}
inline ll lcm(ll a,ll b){
	return a*b/gcd(a,b);
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	//freopen("chord.err","w",stderr);
	int __,_;cin>>__>>_;
	while(_--){
		ll a,b;cin>>a>>b;
		if(a<b) swap(a,b);
		ll k;
		ll ans=lcm(a,b);
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		//fprintf(stderr,"a=%lld,b=%lld\n",a,b);
		for(k=1;k*k<=a-b;k++){
			
			if((a-b)%k==0){
				//fprintf(stderr,"k=%lld\n",k);
				ll d=(a-b)/k;
				ll m=(b+d-1)/d;
				ll na=(m+k)*d,nb=m*d;
				ans=min(lcm(na,nb),ans);
				
				ll kk=(a-b)/k;
				d=(a-b)/kk;
				m=(b+d-1)/d;
				na=(m+kk)*d,nb=m*d;
				ans=min(lcm(na,nb),ans);
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}
/*
0 4
1 1
1000 1
4 13
999 1000
*/
