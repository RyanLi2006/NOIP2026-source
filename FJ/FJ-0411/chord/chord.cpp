#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t,a,b;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		vector<ll> m;
		ll ans=1e18;
		cin>>a>>b;
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		ll p=abs(a-b);
		ll q=sqrt(p);
		for(int i=1;i<=q;i++){
			if(p%i==0){
				m.push_back(i);
				m.push_back(p/i);
			}
		}
		for(int i=0;i<m.size();i++){
			ll x=0;
			if(a%m[i]!=0) x=(a/m[i]+1)*m[i]-a;
			ans=min(ans,(a+x)*(b+x)/m[i]);
		}
		cout<<ans<<endl;
	}
	return 0;
}
