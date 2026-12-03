#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ll a,b;
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a<b) swap(a,b);
		ll d=a-b;
		ll x=d-b%d;
		ll minn=a/__gcd(a,b)*b;
		for(ll i=1;i*i<=d;i++){
			if(d%i==0){
				ll j=d/i;
				x=i-b%i;
				minn=min(minn,(a+x)/__gcd(a+x,b+x)*(b+x));
				x=j-b%j;
				minn=min(minn,(a+x)/__gcd(a+x,b+x)*(b+x));
			}
		}
		
		cout<<minn<<'\n';
	}
} 
/*
9:08 T1AC 
*/
