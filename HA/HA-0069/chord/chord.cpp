#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
int c,t;
ll a,b,ans;
vector<ll>p;
void solve(){
	cin>>a>>b;
	ans=a*b/__gcd(a,b);
	p.clear();
	if(a==b){
		cout<<a<<'\n';
		return;
	}
	if(a<b) swap(a,b);
	ll base=a-b;
	for(ll i=1;i*i<=base;i++){
		if(base%i==0){
			p.push_back(i);
			if(i*i!=base) p.push_back(base/i);
		}
	}
	sort(p.begin(),p.end());
	for(auto i:p){
		ll x=(i-a%i)%i;
		ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
	}
	cout<<ans<<'\n';
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	cin>>c>>t;
	while(t--) solve();
	return 0;
}
