#include<bits/stdc++.h>
#define endl "\n" 
using namespace std;
using ll=long long;
vector<ll> vec;
inline void solve(){
	vec.clear();//多测清空 
	ll a,b;
	cin>>a>>b;
	if(a<b) swap(a,b);
	ll del=abs(a-b);
	if(del==0){
		cout<<a<<endl;
		return ;
	}
	for(ll i=1;i*i<=del;i++){//放 (a-b) 的约数 O(sqrt(a-b)) 
		if(del%i==0){
			vec.push_back(i);
			vec.push_back(del/i);
		}
	}
//	for(int v:vec){
//		cout<<v<<endl;
//	}
	ll ans=1e18;
	for(ll i=0;i<(ll)vec.size();i++){
		ll x=0;
		if(a%vec[i]==0) x=a;
		else x=(a/vec[i]+1)*vec[i];
		ans=min(ans,x/vec[i]*(x-a+b));
	}
	cout<<ans<<endl;
	return ; 
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c,T;cin>>c>>T;
	while(T--){
		solve();
	}
	return 0;
} 
