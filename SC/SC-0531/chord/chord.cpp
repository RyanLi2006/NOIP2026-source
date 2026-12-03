#include<bits/stdc++.h>
using namespace std;
#define int long long
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		int a,b;
		cin>>a>>b;
		if(a<b) swap(a,b);
		if(c<=9){
			int ans=9e18;
			for(int x=0;x<=a*b;x++) ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
			cout<<ans<<"\n";
			continue;
		}
		if(c<=12){
			cout<<a*b<<"\n";
			continue;
		}
		if(c<=15){
			int ans=9e18;
			for(int x=0;x<=a-b;x++) ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
			cout<<ans<<"\n";
			continue;
		}
		if(c<=18){
			cout<<(a-b)*2<<"\n";
			continue;
		}
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		int ans=9e18;
		for(int x=0;x<=a-b;x++) ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
		cout<<ans<<"\n";
	}
	return 0;
}