#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
int t,c;
ll a,b,x;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	ll ans,sum;
	if(c<=9){
		while(t--){
			cin>>a>>b;
			ans=1e9;
			for(int x=0;x<=1000;x++){
				sum=(a+x)*(b+x)/__gcd(a+x,b+x);
				if(sum<ans){
					ans=sum;
				}
			}
			cout<<ans<<'\n';
		}
	}
	else if(c>=10&&c<=12){
		while(t--){
			cin>>a>>b;
			cout<<a*b<<'\n';
		}
	}
	else if(c>=13&&c<=15){
		while(t--){
			cin>>a>>b;
			ans=1e18;
			for(int x=0;x<=10000;x++){
				sum=(a+x)*(b+x)/__gcd(a+x,b+x);
				if(sum<ans){
					ans=sum;
				}
			}
			cout<<ans<<'\n';
		}
	}
	else{
		return 0;
	}
	return 0;
}
