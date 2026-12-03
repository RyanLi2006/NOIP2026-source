#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int c,t;
ll a,b;
void read(){
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a<b)swap(a,b);
		if(a==b||b==1){
			cout<<a<<"\n";
			continue;
		}
		if(c<16){
			ll ans=LONG_LONG_MAX;	
			ll temp=a-b;
			for(ll i=0;i<=temp;i++){
				if((a+i)/__gcd(a+i,b+i)*(b+i)<ans){
					ans=(a+i)/__gcd(a+i,b+i)*(b+i);
				}
			}
			cout<<ans<<'\n';
		}else{
			if(a-b<=1e4){
				ll ans=LONG_LONG_MAX;	
					ll temp=a-b;
					for(ll i=0;i<=temp;i++){
						if((a+i)/__gcd(a+i,b+i)*(b+i)<ans){
							ans=(a+i)/__gcd(a+i,b+i)*(b+i);
						}
					}
					cout<<ans<<'\n';
			}
			else{
				ll g=__gcd(a,b);
				ll a1=a/g,a2=b/g;
				ll temp=a1-a2;
				cout<<(a+temp-1)/temp*temp<<"\n";
			}
		}
	}
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	read();
	
	return 0;
}