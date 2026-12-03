#include <bits/stdc++.h>
#define rep(i,l,r) for(int i=l;i<=r;i++)
#define per(i,r,l) for(int i=r;i>=l;i--)
#define pii pair<int,int>
#define mp make_pair
#define fst first
#define snd second
#define vi vector<int>
#define vvi vector<vector<int>>

using namespace std;
typedef long long ll;
const int mod=1e9+7;

int c,t;
ll ans;
vi a,sum;
map<vector<int>,int> vis;

ll Qpow(ll a,ll b){
	ll ans1=1;
	while(b>>=1){
		if(b&1) ans1=(ans1*a)%mod;
		a=(a*a)%mod;
	}
	return ans1;
}

void dfs(int B,int now,vi aa){
	
	ans=(ans+Qpow(B,now))%mod;
	rep(i,1,(int)aa.size()-1) rep(j,i,(int)aa.size()-1){
		vi ta=aa;
		rep(k,i,j){
			int tnow=now-(sum[j]-sum[i-1])+k*(j-i+1);
			rep(l,i,j) ta[l]=k;
			if(vis[ta]!=t){
				
				vis[ta]=t;
				dfs(B,tnow,ta);
			}
		}
	}
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	cin>>c>>t;
	while(t--){
		int n,p;
		cin>>n>>p;
		a.assign(n+1,0);
		sum.assign(n+1,0);
		rep(i,1,n) cin>>a[i],sum[i]=sum[i-1]+a[i];
		ans=0;
		vis[a]=t;
		dfs(p,sum[n],a);
		cout<<ans<<'\n';
	}
	
	return 0;
}
