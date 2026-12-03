#include<bits/stdc++.h>
#define ll long long
#define psb push_back
using namespace std;
const ll N=2e5+5,inf=1e18;
ll C,T,ans,a,b,p;
vector<ll> c;
void solve(){
	cin>>a>>b;
	if(a>b) swap(a,b);
	if(a==b){
		cout<<a<<"\n";
		return ;
	}
	p=b-a;
	for(ll i=1;i<=sqrt(p);i++){
		if(p%i==0){
			c.psb(i);
			c.psb(p/i);
		}
	}
	for(ll i=0,gc=0,res=0,de=0;i<(ll)c.size();i++){
		gc=c[i];
		if(a%gc==0) de=0;
		else{
			de=gc-(a%gc);
		}
		ll aa=a+de,bb=b+de;
		res=aa*bb/__gcd(aa,bb);
		ans=min(ans,res);
	}
	cout<<ans<<"\n";
}
void init(){
	ans=inf;
	vector<ll>vls;
	c.swap(vls);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>C>>T;
	while(T--){
		init();
		solve();
	}
	return 0;
}
