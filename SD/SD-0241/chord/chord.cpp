#include<bits/stdc++.h>
using namespace std;
using ll=long long;
constexpr int N=-1;
namespace STD{
	ll a,b;
	void work(){
		cin>>a>>b;
		{
			ll na=max(a,b),nb=min(a,b);
			a=na,b=nb;		
		}
		ll k=a-b;
		
		vector <ll> fac;
		for(ll i=1;i*i<=k;i++){
			if(k%i==0){
				fac.push_back(i);
				if(i*i!=k){
					fac.push_back(k/i);
				}
			}
		}
	//	cout<<"\n";
		if(k>=b){
			ll ans=LLONG_MAX;
			for(ll y:fac){
				if(y>=b){
					ans=min(a+y-b,ans);
				}
			}
			cout<<ans<<"\n";
			//cout<<a+a-b-b<<"\n";
		} else {
		//	cout<<"tdebug2:"<<"\n";
			if(k==0){
				cout<<a<<"\n";
				return;
			}
			ll apl=(b+k-1)/k,x=apl*k-b;
		//	cout<<x<<"\n";
			cout<<min(a*b/__gcd(a,b),(a+x)*(b+x)/__gcd(b+x,k))<<"\n";
		}
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);

	int c,T;cin>>c>>T;
	while(T--) STD::work();
	return 0;
}

