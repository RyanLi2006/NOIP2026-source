#include<bits/stdc++.h>
#define ll long long
const ll N=1e5+100;
const ll mod=1e9+7;
using namespace std;
ll C,T,n,P,ans;
ll a[N],p[N];
map<vector<ll>,ll>mp;
void dfs(vector<ll>q){
	if(mp[q])return;
	mp[q]=1;
	ll sum=0;
	for(ll i=0;i<n;i++){
		sum+=q[i];
	}
	ans=(ans+p[sum])%mod;
	vector<ll>g=q;
	for(ll x=0;x<n;x++){
		for(ll l=0;l<=x;l++){
			for(ll r=x;r<n;r++){
				for(ll i=l;i<=r;i++)g[i]=x+1;
				dfs(g);
				for(ll i=l;i<=r;i++)g[i]=q[i];
			}
		}
	}
} 
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld%lld",&C,&T);
	p[0]=1;
	while(T--){
		mp.clear();
		vector<ll>q;
		q.clear();
		scanf("%lld%lld",&n,&P);
		for(ll i=1;i<=n;i++){
			scanf("%lld",&a[i]);
			q.push_back(a[i]);
		}
		for(ll i=1;i<=n*n;i++){
			p[i]=p[i-1]*P%mod;
		}
		ans=0;
		dfs(q);
		printf("%lld\n",ans);
	}
	return 0;
}
