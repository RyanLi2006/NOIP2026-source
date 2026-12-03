#include <iostream>
#include <unordered_set>
#include <vector>
#define ll long long
#define R(a,b,c) for(ll a=b;a<=c;a++)
#define E(a,b,c) for(ll a=b;a>=c;a--)
using namespace std;
ll n,p;
const ll mod=1000000007;
ll fp(ll a,ll b){
	ll ans=1;
	while(b){
		if(b&1)(ans*=a)%=mod;
		(a*=a)%=mod;
		b>>=1; 
	}
	return ans;
}
ll a[5025];
unordered_set<ll> mp;
ll ans=0;
int dfs(){
	ll nw=0;
	R(i,1,n)nw=nw*7+a[i];
	if(mp.count(nw))return 0;
	ll ss=0;
	R(i,1,n)ss+=a[i];
	ans+=fp(p,ss);
	if(ans>=mod)ans-=mod;
	mp.insert(nw);
	vector<ll> tt;
	R(i,1,n)tt.emplace_back(a[i]);
	R(i,1,n){
		R(j,i,n){
			R(k,i,j){
//				cout<<i<<" "<<j<<" "<<k<<'\n';
				R(l,i,j)a[l]=k;
				dfs();
				R(l,i,j)a[l]=tt[l-1];
			}
		}
	}
	return 0;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	ll c,T;
	cin>>c>>T;
	while(T--){
		cin>>n>>p;
		R(i,1,n)cin>>a[i];
		if(n<=6){
			ans=0;
			mp.clear();
			dfs();
			cout<<ans<<'\n';
			continue;
		}
	} 
	return 0;
}
//11:45 8pts
