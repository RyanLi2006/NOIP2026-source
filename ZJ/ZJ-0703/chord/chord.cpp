#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll inf=1e18;
int c,t;
vector<ll>p;
ll LCM(ll a,ll b){
	return a*b/__gcd(a,b);
}
ll get(ll a,ll b,ll c){
	ll k=(b+c-1)/c;
	ll x=k*c-b;
	return LCM(a+x,b+x);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		p.clear();
		ll a,b;
		cin>>a>>b;
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		if(a<b)swap(a,b);
		ll c=a-b;
		for(int i=1;i*i<=c;i++){
			if(c%i==0){
				p.push_back(i);
				if(c/i!=i)p.push_back(c/i);
			}
		}
		ll ysc=inf;
		for(ll i:p){
			ysc=min(ysc,get(a,b,i));
		}
		cout<<ysc<<"\n";
	}
	return 0;
}
/*
g++ -O2 -Wall -std=c++14 -o chord chord.cpp
./chord < chord.in > chord.out
*/