#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e3+5,mod=1e9+7;
int c,t;
int n,a[N];
ll p;
ll qpow(ll a,ll b){
	if(a==1) return 1;
	ll ans=1;
	while(b){
		if(b&1) ans=ans*a%mod;
		b/=2;
		a=a*a%mod;
	}
	return ans;
}
map<string,ll> mp;
ll dig(string x){
	ll sum=0;
	for(int i=0;i<x.size();i++) sum+=x[i]-'0';
	return sum;
}
void dfs(string cur){
	if(mp[cur]==1) return;
	mp[cur]=1;
	for(int i=1;i<=n;i++){
		for(int l=i;l>=1;l--){
			for(int r=i;r<=n;r++){
				string t=cur;
				for(int j=l;j<=r;j++) t[j-1]=i+'0';
				dfs(t);
			}
		}
	}
}
void solve_1(){
	mp.clear();
	string s;
	for(int i=1;i<=n;i++){
		s+=a[i]+'0';
	}
	dfs(s);
	ll ans=0;
	for(auto i:mp) ans=(ans+(i.second!=0)*qpow(p,dig(i.first)))%mod;
	cout<<ans<<'\n';
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		solve_1();
	}
	return 0;
}
