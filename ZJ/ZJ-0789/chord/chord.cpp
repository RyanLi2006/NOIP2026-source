#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);cout.tie(0);
	int _;cin>>_>>_;
	while(_--){
		ll a,b;cin>>a>>b;
		if(a>b)swap(a,b);
		if(a==b){cout<<a<<'\n';continue;}
		ll c=b-a;
		if(c==1){cout<<a*b<<'\n';continue;}
		if(a<=c){
			ll mn=1e18;
			for(ll i=1;i*i<=c;i++){
				if(c%i==0){
					if(i>=a)mn=min(mn,i-a);
					if(c/i>=a)mn=min(mn,c/i-a);
				}
			}
			cout<<b+mn<<'\n';
		}else{
			ll x=a/c;
			if(x*c==a)cout<<a*b/c<<'\n';
			else {
				ll tmp=c*(x+1)-a;
				cout<<(a+tmp)*(b+tmp)/c<<'\n';
			}
		}
	}
	return 0;
}
