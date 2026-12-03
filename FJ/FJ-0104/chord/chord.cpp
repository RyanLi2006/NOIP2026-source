#include <iostream>
#include<algorithm>
using namespace std;
using ll=long long;
ll ce(ll x,ll y){
	if(x%y==0)return x/y;
	return x/y+1;
}
ll solve(){
	ll a,b;
	cin>>a>>b;
	if(a>b)swap(a,b);
	ll n=b-a;
	if(!n)return a;
	ll ans=a*b;
	for(ll d=1;d*d<=n;++d){
		if(n%d!=0)continue;
		ll d1=n/d;
		ll x=ce(a,d)*d-a;
		ans=min(ans,(a+x)*(b+x)/d);
		x=ce(a,d1)*d1-a;
		ans=min(ans,(a+x)*(b+x)/d1);
	}
	return ans;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	for(cin>>c>>t;t;--t){
		cout<<solve()<<"\n";
	}
}