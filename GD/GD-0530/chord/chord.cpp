#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int,int> pir;
const ll inf=3e18;
int testid,T;
ll a,b;
void solve(){
	cin>>a>>b;
	if(a>b)
		swap(a,b);
	if(a==b){
		cout<<a<<"\n";
		return ;
	}
	ll d=b-a;
	vector<int> v;
	for(ll i=1;i*i<=d;++i){
		if(d%i)
			continue;
		v.emplace_back(i);
		if(d/i!=i)
			v.emplace_back(d/i);
	}
	ll ans=inf;
	for(auto i:v){
		ll x=0;
		if(a%i)
			x=(a/i+1)*i-a;
		ll g=__gcd(a+x,d);
		if(g==i)
			ans=min(ans,(a+x)*(b+x)/g);
	}
	cout<<ans<<"\n";
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(nullptr)->sync_with_stdio(false);
	cin>>testid>>T;
	while(T--)
		solve();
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
