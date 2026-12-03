#include <bits/stdc++.h>
using namespace std;
#define ll long long

const ll INF=1e18;

ll c,t,a,b;

ll maxy(ll x, ll aim){//寻找最大的符合条件的因数 
	ll s=sqrtl(x),res=INF;
	for (ll i=1;i<=s;i++){
		if(x%i==0){
			if(i>=aim){
				res=min(res,i);	
			}
			if(x/i>=aim){
				res=min(res,x/i);
			}
		}
	}
	ll res_=x+res;
	ll l=aim/x+1;
	res_=min(res_,l*(l+1)*x);
	return res_;
}

ll gcd(ll a,ll b){
	if(!b)return a;
	return gcd(b,a%b);
}


int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	ios::sync_with_stdio(false);cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(b%a==0){
			cout<<b<<'\n';
			continue;
		}
		if(b-a==1){
			cout<<a*b<<'\n';
			continue;
		}
		ll ans=maxy(b-a,a);
		//cout<<ans<<' '<<gcd(a,b)<<'\n';
		cout<<min(ans,a/gcd(a,b)*b)<<'\n';
	}
	return 0;
}

/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/

