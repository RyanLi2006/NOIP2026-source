#include<bits/stdc++.h>
namespace zcy{
	using namespace std;
	typedef long long ll;
	typedef pair<ll,ll> pll;
	typedef pair<int,int> pii;

	void solve(){
		ll a,b;
		cin>>a>>b;
		if(a<b)swap(a,b);
		
		ll t=a-b;
		//get all x that kx=t
		vector<ll>x;
		ll sq=sqrt(t);
		for(int i=1;i<=sq;i++){
			if(t%i==0){
				if(i*i!=t){
					x.emplace_back(i);
					x.emplace_back(t/i);
				}else{
					x.emplace_back(i);
				}
			}
		}
		
		ll ans=1ll*a*b/__gcd(a,b);
		
		for(ll i:x){
			//Let a,b become nx=a,mx=b
			ll bec=i-b%i;
			ll ta=a+bec,tb=b+bec;
			ans=min(ans,1ll*ta*tb/__gcd(ta,tb));
		}
		
		cout<<ans<<"\n";
	}

	int main(){
		#ifndef DEBUG
		freopen("chord.in","r",stdin);
		freopen("chord.out","w",stdout);
		ios::sync_with_stdio(0);
		cin.tie(0);
		#endif
		
		int C,T;
		cin>>C>>T;
		while(T--)solve();
		
		return 0;
	}
}
int main(){
	zcy::main();
	return 0;
}

