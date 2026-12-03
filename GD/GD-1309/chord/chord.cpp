#include<bits/stdc++.h>
#define int long long
using namespace std;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		if(a>b) swap(a,b);
		int ans=LONG_LONG_MAX;
		for(int i=1;i*i<=b-a;i++){
			if((b-a)%i==0){
				
				int d=(b-a)/i;
				int dx=(b-a)/__gcd((b-a)/d,b-a);
				int x=ceil(1.0*a/dx);
				x=-a+x*dx;
				ans=min(ans,(a+x)/__gcd(a+x,b+x)*(b+x));
				
				
				d=i;
				dx=(b-a)/__gcd((b-a)/d,b-a);
				x=ceil(1.0*a/dx);
				x=-a+x*dx;
				ans=min(ans,(a+x)/__gcd(a+x,b+x)*(b+x));
			}
		}
		if(b-a!=0)cout<<ans<<"\n";
		else cout<<a<<"\n";
	}
}
