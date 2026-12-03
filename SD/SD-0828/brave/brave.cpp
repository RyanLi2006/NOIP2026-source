#include <bits/stdc++.h>
using ll=long long;
using namespace std;
ll C,T;
vector<pair<ll,ll>> a;
ll bookl=-1,bookr=-1;
void k(ll &p,ll &t,ll &d,ll &b,vector<bool>&vis){
	if(vis[p]) return;
	if(b>=a[p].second) b+=a[p].second,vis[p]=1;
	else{
		if(d==1) {
			d=-1; 
			if(bookr==p)t=0;
			bookr=p;
		}
		else {
			d=1;
			if(bookl==p)t=0;
			bookl=p;
		}
	}
}
ll js(ll b,ll p,ll t){
	int siz=a.size();
	vector<bool> vis(siz,0);
	ll d=1;
	pair<ll,ll> z={p,0};
	ll _p=lower_bound(a.begin(),a.end(),z)-a.begin();
	if(_p==a.size()) return b;
	t-=(a[_p].first-p);
	bookl=-1,bookr=-1;
	while(t>=0){
		k(_p,t,d,b,vis);
		//cout<<_p<<"-"<<t<<"-"<<b<<' ';
		if((_p==siz&&d==1)||(_p==0&&d==-1)){
			return b;
		}
		t-=abs(a[_p+d].first-a[_p].first);
		_p+=d;
	}
	return b;
}
void solve(){
	ll n,q;
	cin>>n>>q;
	a.clear();
	for(ll i=1;i<=n;i++){
		ll x;
		cin>>x;
		a.push_back({0,x});
	}
	for(ll i=0;i<n;i++) cin>>a[i].first;
	while(q--){
		ll b,p,t;
		cin>>b>>p>>t;
		cout<<js(b,p,t)<<' ';
	}
	cout<<'\n';
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>C>>T;
	while(T--){
		solve();
	}
	return 0;
} 
