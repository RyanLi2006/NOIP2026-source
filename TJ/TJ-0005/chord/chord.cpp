#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t;
ll a,b;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
//	ios::sync_with_stdio(false);
//	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a<b){
			swap(a,b);
		}
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		ll x=0;
		ll k=a-b;
		ll mmin=1e18;
//		for(;x<=10000000;x++){
//			ll lc=(a+x)/__gcd(a+x,b+x)*(b+x);
//			if(lc<mmin){
//				mmin=lc;
//				cout<<x<<' '<<a+x<<'&'<<b+x<<':'<<lc<<' '<<__gcd(a+x,b+x)<<'\n';
//			}
//		}
//		cout<<mmin<<'\n';
		if(k<b){
			ll p=(b-1)/k+1;
			cout<<(p+1)*p*k<<'\n';
		}
		else if(k==b){
			cout<<a<<'\n';
		}
		else{
			ll q=1e18;
			for(ll i=1;i*i<=k;i++){
				if(k%i==0){
					if(i>=b){
						q=min(q,i);
					}
					if(k/i>=b){
						q=min(q,k/i);
					}
				}
			}
			cout<<q+k<<'\n';
		}
	}
	return 0;
}
