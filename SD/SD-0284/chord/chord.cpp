#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t;
ll a,b;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int fw=clock();
	cin>>c>>t;
//	if(c<=3){
//		while(t--){
//			cin>>a>>b;
//			if(a>b)swap(a,b);
//			ll g=__gcd(a,b);
//			ll ans=a*b/g;
//			for(int i=1;i<=1000;i++){
//				g=__gcd(a+i,b+i);
//				ans=min(ans,(a+i)*(b+i)/g);
//			}
//			cout<<ans<<"\n";
//		}
//		return 0;
//	}
//	if(c>=4&&c<=15){
		while(t--){
			cin>>a>>b;
			if(a>b)swap(a,b);
			ll g=__gcd(a,b);
			ll ans=a*b/g;
			for(int i=1;a+i<=b;i++){
				g=__gcd(a+i,b+i);
				ans=min(ans,(a+i)*(b+i)/g);
			}
			cout<<ans<<"\n";
		}
		return 0;
//	}
	if(c>=16&&c<=18){
		while(t--){
			cin>>a>>b;
			if(a>b)swap(a,b);
			ll p=b-a;
			ll k=(a+p-1ll)/p;
			ll g=__gcd(a,b);
			ll ans=min(k*(k+1ll)*p,a*b/g);
			cout<<ans<<"\n";
		}
		return 0;
	}
	int T=t;
	while(t--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		ll g=__gcd(a,b);
		ll ans=a*b/g;
		for(int i=1;a+i<=b&&(clock()-fw)<=0.928/T*(T-t)*CLOCKS_PER_SEC;i++){
			g=__gcd(a+i,b+i);
			ans=min(ans,(a+i)*(b+i)/g);
		}
		cout<<ans<<"\n";
	}
	return 0;
} 
