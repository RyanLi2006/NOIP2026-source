#include<bits/stdc++.h>
using namespace std;
#define ll long long

int c,t;
ll gcd(ll x,ll y){
	if(x<y) swap(x,y);
	if(y==0) return x;
	return gcd(y,x-y);
}

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ll a,b;
		cin>>a>>b;
		if(a<b) swap(a,b);
		if(a%b==0) cout<<a<<'\n';
		else if(a-b>=b){
			ll x=a-b;
			for(ll i=1;i*i<=a-b;i++){
				if((a-b)%i==0){
					if(i>=b) x=min(x,i-b);
					if((a-b)/i>=b) x=min(x,(a-b)/i-b);
				}
			}
			cout<<a+x<<'\n';
		}else{
			if(a-b==1){
				cout<<a*b<<'\n';
				continue;
			} 
			ll ans=a*b/gcd(a,b);
			for(int x=1;x*x<=ans-a;x++){
				ans=min(ans,(a+x)*(b+x)/gcd(a+x,b+x));
			}
			cout<<ans<<'\n';
		} 
	}
	
	return 0;
}
	

