#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll gcd(ll x,ll y){
	if(y) return gcd(y,x%y);
	return x;
}
ll lcm(ll x,ll y){
	return x/gcd(x,y)*y;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;cin>>c>>t;
	if(c>=10&&c<=12){
		while(t--){
			ll a,b;cin>>a>>b;
			cout<<a*b<<endl;
		}
	}else if(c>=16&&c<=18){
		while(t--){
			ll a,b,ans=1e18+5;cin>>a>>b;if(a<b) swap(a,b);
			ll d=a-b;
			if(b%d) a=a/d*d+d,b=b/d*d+d;
			cout<<a/d*b<<endl;
		}
	}else{
		while(t--){
			ll a,b,ans=1e18+5;cin>>a>>b;if(a<b) swap(a,b);
			ll lab=lcm(a,b),d=a-b;
			if(!d){cout<<a<<endl;continue;}
			for(ll x=0;(a+x)/d*(b+x)<=lab;x++){
				ll l=lcm(a+x,b+x);
				if(l<ans) ans=l;
			}
			cout<<ans<<endl;
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
