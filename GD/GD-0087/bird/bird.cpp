#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const ll mod=1e9+7;
ll c,t,n,p,a[5010],ans;
set<vector<int>>s;
ll pw(ll x,ll y){ll z=1;while(y){if(y&1)z=z*x%mod;x=x*x%mod,y>>=1;}return z;}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0);
	cin>>c>>t;while(t--){
		cin>>n>>p,ans=0,s.clear();for(int i=1;i<=n;i++)cin>>a[i];
		if(n==1){s.insert({a[1]});s.insert({1});}
		else if(n==2){
			s.insert({a[1],a[2]});s.insert({1,a[2]});s.insert({a[1],2});
			s.insert({1,1});s.insert({2,2});s.insert({1,2});
		}else if(n==3){
			s.insert({a[1],a[2],a[3]});
			s.insert({1,a[2],a[3]});s.insert({a[1],2,a[3]});s.insert({a[1],a[2],3});
			s.insert({1,2,a[3]});s.insert({1,a[2],3});s.insert({a[1],2,3});
			s.insert({1,1,a[3]});s.insert({2,2,a[3]});s.insert({a[1],2,2});s.insert({a[1],3,3});
			s.insert({1,1,1});s.insert({1,1,2});s.insert({1,1,3});
			s.insert({1,2,1});s.insert({1,2,2});s.insert({1,2,3});
			s.insert({1,3,3});
			s.insert({2,2,1});s.insert({2,2,2});s.insert({2,2,3});
			s.insert({2,3,3});s.insert({3,2,3});s.insert({3,3,3});
		}
		for(auto v:s){
			ll w=1;for(auto it:v)w=w*pw(p,it)%mod,cout<<it<<' ';cout<<'\n';
			(ans+=w)%=mod;
		}
		cout<<ans<<'\n';
	}
}
