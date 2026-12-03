#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=1e6+5;
const ll Mod=1e9+7;
ll n,p,a[N],ans;
vector<ll> v;
map<vector<ll>,bool> mp;
ll qpow(ll x,ll k){
	ll res=1;
	while(k){
		if(k&1) res=res*x%Mod;
		x=x*x%Mod;
		k>>=1;
	}
	return res;
}
void dfs(vector<ll> now){
	if(mp[now]) return ;
	mp[now]=1; ll sum=0;
	for(int i=0;i<n;i++) sum+=now[i];
	ans+=qpow(p,sum); ans%=Mod;
	for(int l=0;l<n;l++){
		for(int r=l;r<n;r++){
			for(int mid=l;mid<=r;mid++){
				vector<ll> newv=now;
				for(int i=l;i<=r;i++){
					newv[i]=mid+1;
				}
				dfs(newv);
			}
		}
	} 
}
void solve(){
	cin >> n >> p;
	v.clear();
	for(int i=1;i<=n;i++){
		ll x; cin >> x;
		v.push_back(x);
	}
	ans=0;
	dfs(v); 
	cout << ans << "\n";
	return ;
}
ll C,T;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin >> C >> T;
	while(T--) solve();
	return 0;
}


