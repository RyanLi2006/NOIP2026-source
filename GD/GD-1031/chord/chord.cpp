#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll MAXN=0x3f3f3f3f3f3f3f3f;

ll solve(ll a,ll b,ll mx){
	ll ans=MAXN;
	for(int x=0;x<mx;x++){
		ll na=a+x,nb=b+x;
		ll mxn=max(na,nb),mnn=min(na,nb);
		if(mxn/mnn*mnn==mxn){
			ans=min(ans,mxn);
		}
		ans=min(ans,a*b);
	}
	return ans;
}


int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	int c,t; cin>>c>>t;
	while(t--){
		ll a,b,ans,x;
		cin>>a>>b;
		
		ll mx=max(a,b);
		ll mn=min(a,b);
		if(a==b){
			ans=a;
		}
		else if(a==1||b==1){
			ans=mx;
		}
		else if(mx-mn==1){
			ans=mx*mn;
		}
		else if(mx/mn*mn==mx){
			ans=mx;
		}
		else{
			ans=solve(a,b,mx);
		}
		cout<<ans<<"\n";
	}
	return 0; 
}
