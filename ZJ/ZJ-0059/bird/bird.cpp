#include<bits/stdc++.h>
#define IOS cin.tie(0),cout.tie(0),ios::sync_with_stdio(0)
#define ll long long
#define db double
#define pb push_back
#define eb emplace_bssk
#define MS(x,y) memset(x,y,sizeof(x))
#define MC(x,y) memcpy(x,y,sizeof(x))
#define PII pair<int,int>
#define PLL pair<ll,ll>
#define lb(x) ((x)&(-(x)))
using namespace std;
const int N=500+20,M=1e5+20;
const ll INF=1e18,mod=1e9+7;
inline int add(ll x){
	return x-mod*(x>=mod);
}
inline int del(ll x){
	return x+mod*(x<0);
}
inline ll qpow(ll x,ll y){
	ll Ans=1;
	for(;y;y>>=1,x=x*x%mod) if(y&1) Ans=Ans*x%mod;
	return Ans;
}
namespace H_H{
	int C;
	int n,p,a[N],K[N*N];
	map<vector<int>,bool>mp;
	void dfs(vector<int> kk){
		if(mp[kk]==1) return ;
		mp[kk]=1;
		for(int l=0;l<n;l++){
			for(int r=l;r<n;r++){
				for(int t=l;t<=r;t++){
					vector<int> pp=kk;
					for(int i=l;i<=r;i++){
						pp[i]=t;
					}		
					dfs(pp);		
				}
			}
		}
	}
	void solve(){
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		vector<int> kk;
		for(int i=1;i<=n;i++) kk.pb(a[i]);
		mp.clear();
		dfs(kk);
		K[0]=1;
		for(int i=1;i<=n*n;i++) K[i]=1ll*K[i-1]*p%mod;
		ll ans=0;
		for(auto [tp,ttt]:mp){
			ll ss=0;
			for(int v:tp) ss+=v;
			ans=add(ans+K[ss]);
		}
		cout<<ans<<"\n";
	}
	int main(){
		int T=1;cin>>C>>T;
		while(T--) solve();
		return 0;
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	IOS;H_H::main();
	return 0;
}
//run(){ g++ $1.cpp -o $1 -O2 -std=c++14 -Wall -Wextra -Wconversion -Wshadow && ./$1;}
//chk(){ g++ $1.cpp -o $1 -std=c++14 -g -fsanitize=address,undefined -Wall -Wextra -Wconversion -Wshadow && ./$1;}
//check(){ /usr/bin/time -f "%Us %MKB" ./$1;}