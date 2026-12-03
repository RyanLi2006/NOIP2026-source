#include<bits/stdc++.h>
using namespace std;
const int N=1e6+10;
#define ll long long
#define pb push_back

template<typename T> void chkmax(T &x,T y) {if(y>x) x=y;}
template<typename T> void chkmin(T &x,T y) {if(y<x) x=y;}

ll a,b,ans=1e18;

ll lcm(ll x,ll y){
	return x/__gcd(x,y)*y;
}

void solve(){
	
	ans=1e18;
	
	cin>>a>>b;
	if(b>a) swap(a,b);
	
	ll x=a-b;
	if(x==0){
		cout<<a<<'\n';
		return;
	}
	
	vector<ll>d;
	
	for(ll i=1;i*i<=x;i++){
		if(x%i!=0) continue;
		if(i*i==x){
			d.pb(i); 
			continue;
		}
		d.pb(i);
		d.pb(x/i);
	}
	
	for(auto k:d){
		ll v=(a+k-1)/k;
		ll vv=(b+k-1)/k;
		v*=k,vv*=k; 
		chkmin(ans,lcm(v,vv));
	}
	
	cout<<ans<<'\n';
	
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	int c,t;
	cin>>c>>t;
	while(t--) solve();
	
	return 0;
} 

//big#Surprise@26
