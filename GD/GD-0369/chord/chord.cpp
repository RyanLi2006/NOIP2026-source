#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll a,b;vector<ll>V;
void solve(){
	cin>>a>>b;
	if(a==b){
		cout<<a<<endl;
		return;
	}
	if(a<b) swap(a,b);
	ll ans=a*b;
	ll c=a-b;V.clear();
	for(int i = 1;i<=sqrt(c);i++){
		if(c%i!=0) continue;
		V.push_back(i);V.push_back(c/i);
	}
	for(int i = 0;i<V.size();i++){
		ll p=V[i];ll d;
		if(b%p==0) d=b;
		else{
			ll h=b/p;
			d=h*p+p;
		}
		ll k=(d+c)*d;k/=p;
		ans=min(ans,k);
	}
	cout<<ans<<endl;
	return;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int m,t;cin>>m>>t;
	while(t--) solve();
	return 0;
}
