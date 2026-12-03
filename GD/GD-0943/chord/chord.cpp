#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll minjg=LONG_LONG_MAX;
ll gcd(ll a,ll b){
	return b==0?a:gcd(b,a%b);
}
inline ll zdgys(ll a,ll b){
	ll abgcd=gcd(a,b);
	ll xa=a/abgcd;
	return b*xa;
}
inline bool ck(ll a,ll b,ll x){
	ll jg=zdgys(a+x,b+x);
	if(jg<=minjg){
		minjg=jg;
		return 1;
	}
	else return 0;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(nullptr); 
	int c,t;
	cin>>c>>t;
	if(0<=c&&c<=9){
		while(t--){
			ll a,b;
			cin>>a>>b;
			minjg=zdgys(a,b);
			for(ll i=0;i<=max(a,b);i++) ck(a,b,i);
			cout<<minjg<<"\n";
		}
	}
	if(10<=c&&c<=12){
		while(t--){
			ll a,b;
			cin>>a>>b;
			cout<<a*b<<"\n";
		}	
	}
	if((13<=c&&c<=15)||(19<=c&&c<=20)){
		while(t--){
			ll a,b;
			cin>>a>>b;
			minjg=zdgys(a,b);
			for(ll i=0;i<=llabs(a-b);i++) ck(a,b,i);
			cout<<minjg<<"\n";
		}
	}
	if(16<=c&&c<=18){
		while(t--){
			ll a,b;
			cin>>a>>b;
			cout<<llabs(a-b)*2ll<<"\n";
		}
			
	} 
	
	return 0;
} 
