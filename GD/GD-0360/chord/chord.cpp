#include<bits/stdc++.h>
using namespace std;
using ll =long long;
ll f(ll a,ll b,ll g){
	return ((a+g-1)/g)*((b+g-1)/g)*g;
}
void solve(){
	ll a,b;
	cin>>a>>b;
	if(a==b){
		cout<<a<<'\n';
		return;
	}
	
	if(a>b)	swap(a,b);
	ll d=b-a,ans=a*b;
	for(int i=1;i<=sqrt(d)+2;i++){
		if(d%i==0){
//			cout<<i<<" "<<f(a,b,i)<<'\n';
//			cout<<d/i<<" "<<f(a,b,d/i)<<'\n';
			ans=min(ans,f(a,b,i));
			ans=min(ans,f(a,b,d/i));
		}
	}
	cout<<ans<<'\n';
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int c,T;
	cin>>c>>T;
	while(T--)
		solve();
		
	
	return 0;
} 
