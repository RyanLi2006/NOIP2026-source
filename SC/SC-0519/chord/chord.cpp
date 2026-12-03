#include<iostream>
#include<cstdio>
#include<vector>
#include<algorithm>
typedef long long ll;
using namespace std;
ll c,t,a,b;
ll gcd(ll x,ll y){return x?gcd(y%x,x):y;}
int main(){
	freopen("chord.in","r",stdin);freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(b%a==0){cout<<b<<endl;continue;}
		ll ans=a*b/gcd(a,b);
		if((b-a)*2>=b)ans=min(ans,(b-a)*2);
		if((b-a)==1){ans=a*b;cout<<ans<<endl;continue;}
		ll p=b-a,x=1e18;
		if(p>=a){for(ll i=1;i*i<=p;i++){
				if(p%i)continue;
				if(i>=a){x=min(x,i);break;}
				if(p/i>=a){x=min(p/i,x);};
			}
			cout<<min(ans,x+p)<<endl;
		}
		else{
			ll bs=((b-1)/p+1)*p,as=bs-p;
			cout<<as/gcd(as,bs)*bs<<endl;
		}
	}
	return 0;
}