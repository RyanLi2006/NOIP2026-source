#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll lcm(ll a,ll b){
	return a*b/__gcd(a,b);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		ll a,b;
		cin>>a>>b;
		if(lcm(a,b)==max(a,b)){
			cout<<max(a,b)<<'\n';
		}
		else if(abs(a-b)==1){
			cout<<a*b<<'\n';
		}
		else if((a<=1000&&b<=1000)||abs(a-b)<=1e4){
			ll ans=lcm(a,b);
			for(ll i=1;i<=abs(a-b);i++){
				ans=min(ans,lcm(a+i,b+i));
			}
			cout<<ans<<'\n';
		}
		else{
			if(a>b) swap(a,b);
			ll num=b-a;
			if(c>=16&&c<=18){
				if(num>a){
					cout<<2*num<<'\n';
				}
				if(num<a){
					ll a1=a,b1=b;
					a1=(a/num+1)*num;
					b1=b+a1-a;
					cout<<lcm(a1,b1)<<'\n';
				}
			}
			else{
				ll a1=a,b1=b;
				if(num<a){
					a1=(a/num+1)*num;
					b1=b1+(a1-a);
					cout<<lcm(a1,b1)<<'\n';
				}	
				if(num>a){
					a1=(num/a-1)*num;
					b1=b1+(a1-a);
					cout<<lcm(a1,b1)<<'\n';
				}	
			}
		}
	}
	return 0;
}
