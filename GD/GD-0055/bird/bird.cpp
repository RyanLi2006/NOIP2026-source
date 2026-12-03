#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pb push_back
#define mp make_pair
const ll MAXN=100,mod=1000000007;
//ll dp[MAXN+5][MAXN+5][MAXN+5];
ll l[MAXN+5],r[MAXN+5],a[MAXN+5],rl[MAXN+5],mi[MAXN*MAXN+5],ans;
bool nt[MAXN+5];
map<vector<ll>,bool> mpp;
void dfs(ll h,ll n){
	if(h==n+1){
		for(ll i=1;i<=n;i++){
			if(l[i]==0&&r[i]==0) continue;
			if(l[i]>i||r[i]<i) return ;
			for(ll j=l[i];j<=r[i];j++) if(nt[j]) return ;
		}
		for(ll i=1;i<=n;i++){
			if(l[i]==0&&r[i]==0) continue;
			for(ll j=1;j<=n;j++){
				if(l[j]==0&&r[j]==0) continue;
				if(l[i]<l[j]&&r[i]<r[j]&&r[i]>l[j]) return ;
				if(l[j]<l[i]&&r[j]<r[i]&&r[j]>l[i]) return ;
			}
		}
		vector<ll> vc;
		for(ll i=1;i<=n;i++) vc.pb(rl[i]);
		if(mpp.find(vc)==mpp.end()){
			mpp[vc]=true;
			ll sum=0;
			for(ll i=1;i<=n;i++) sum+=rl[i];
			ans=(ans+mi[sum])%mod;
		}
		return ;
	}
	for(ll i=1;i<=n;i++){
		ll lst=r[i];
		if(l[i]==0) l[i]=h;
		r[i]=h;
		rl[h]=i;
		dfs(h+1,n);
		if(l[i]==h) l[i]=0;
		r[i]=lst;
	}
	rl[h]=a[h];
	nt[h]=true;
	dfs(h+1,n);
	nt[h]=false;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ll c,t;cin>>c>>t;
	while(t--){
		ll n,p;
		cin>>n>>p;
		mi[0]=1;
		for(ll i=1;i<=n*n;i++) mi[i]=mi[i-1]*p%mod;
		for(ll i=1;i<=n;i++) cin>>a[i];
		dfs(1,n);
		cout<<ans<<"\n";
		ans=0;mpp.clear();
	}
	return 0;
}
