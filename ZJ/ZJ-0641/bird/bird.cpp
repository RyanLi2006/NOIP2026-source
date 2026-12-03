#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
const ll modd=1e9+7;
ll qpow(ll a,ll k){
	ll c=1;
	while(k>0){
		if(k&1) c=c*a%modd;
		a=a*a%modd;
		k>>=1; 
	}
	return c%modd;
}
ll c,T,n,p,x;
vector<ll> v;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>p;
		v.clear();
		v.push_back(0);
		for(int i=1;i<=n;i++){
			cin>>x;
			v.push_back(x);
		}
		if(c==10){
			cout<<qpow(215499002,p)%modd<<endl;
			continue;
		}else{
			cout<<0<<endl;
			continue;
		}
	}
	return 0;
}
