#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
typedef pair<ll,ll> pll;
ll c,T,a,b;
ll lcm(ll x,ll y){
	return x*y/__gcd(x,y);
}
void solve(){
	cin>>a>>b;
	if(a==b){
		cout<<a<<"\n";
		return;
	}
	if(a<b)swap(a,b);
	ll c=a-b,x=(b+c-1)/c*c-b;
//	cout<<"a="<<a<<", b="<<b<<", c="<<c<<endl;
//	cout<<"x="<<x<<endl;
	vll ins;
	for(ll i=1;i*i<=c;i++){
		if(c%i==0){
			ins.push_back(i);
			if(i*i!=c)ins.push_back(c/i);
		}
	}
	sort(ins.begin(),ins.end());
	if(ins.back()>=b){
		ll k=lower_bound(ins.begin(),ins.end(),b)-ins.begin();
		x=min(x,ins[k]-b);
	}
//	cout<<"x="<<x<<endl;
//	cout<<"ans=";
	cout<<lcm(a+x,b+x)<<"\n";
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0),cout.tie(0)->sync_with_stdio(0);
	cin>>c>>T;
	while(T--)solve();
}


