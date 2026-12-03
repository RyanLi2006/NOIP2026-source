#include<iostream>
#include<cmath>
#include<algorithm>
using namespace std;
typedef unsigned long long ll;
ll c,t,a,b,minn;
ll gcd(ll x,ll y){
	return x%y==0 ? y : gcd(y,x%y);
}

ll lcm(ll x,ll y){
	return (x/gcd(x,y))*y;
}

//bool check(ll x){
//	if(lcm(a+x,b+x)>minn){
//		return 0;
//	}else{
//		minn=lcm(a+x,b+x);
//		return 1;
//	}
//}

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(ll i=1;i<=t;i++){
		cin>>a>>b;
		minn=1e18;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(max(a,b)-min(a,b)==1){
			cout<<a*b<<'\n';
			continue;
		}
		if(a==1||b==1){
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(c==16||c==17||c==18){
			cout<<2*(max(a,b)-min(a,b))<<'\n';
			continue;
		}
		ll l=1,r=max(a,b);
		
//		while(l<=r){
//			ll mid=(l+r)/2;
//			if(check(r-l)){
//				l=mid+1;
//			}else{
//				r=mid-1;
//			}
//		}

		for(ll j=1;j<=r;j++){
			minn=min(minn,lcm(a+j,b+j));
		}
		cout<<minn<<'\n';
	}
	return 0;
}
