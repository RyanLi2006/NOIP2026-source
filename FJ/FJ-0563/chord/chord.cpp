#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll T,c,a,b;
ll gcd(ll a,ll b){
	if(!b)return a;
	return gcd(b,a%b);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		if(a>b)swap(a,b);
		ll x=b-a,ans=a/gcd(a,b)*b;
		for(ll i=1;i<=sqrt(x);i++){
			if(x%i==0){
				if(a%i==0)ans=min(ans,a/i*b);
				else{
					ll aa=((a/i)+1)*i-a;
					ans=min(ans,(a+aa)/gcd(a+aa,b+aa)*(b+aa));
				}
				if(a%(x/i)==0)ans=min(ans,a/(x/i)*b);
				else{
					ll aa=((a/(x/i))+1)*(x/i)-a;
					ans=min(ans,(a+aa)/gcd(a+aa,b+aa)*(b+aa));
				}
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}
