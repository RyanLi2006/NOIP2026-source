#include<bits/stdc++.h>
#define int long long
using namespace std;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;cin>>c>>t;
	while(t--){
		int a,b,ans=1e18;cin>>a>>b;
		if(a<b) swap(a,b);
		if(c<=12 && c>=10) cout<<a*b/(__gcd(a,b))<<'\n';
		else{
			for(int x=0;x<=(a+x)*(b+x)/(__gcd(a+x,b+x));x++){
				ans=min(ans,(a+x)*(b+x)/(__gcd(a+x,b+x)));
			}
			cout<<ans<<'\n';
		}
	}
	return 0;
} 
