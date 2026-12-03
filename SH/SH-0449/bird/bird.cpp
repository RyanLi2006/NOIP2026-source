#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=500009;
const ll MOD=1000000007;
ll a[N],x[N],b[N],vst[N],n,p,ans,c,T;
vector<ll> G[N];
ll qpow(ll a,ll b){
	ll ans=1;
	while(b){
		if(b&1) (ans*=a)%=MOD;
		(a*=a)%=MOD;
		b>>=1;
	}
	return ans;
}
ll F(ll*a){
	ll ans=0;
	for(ll i=1;i<=n;i++) ans+=a[i]*qpow(n+1,i-1);
	return ans;
}
void dfs(ll u){
	if(u==n+1){
		for(ll i=1;i<=n;i++) b[i]=a[i];
		for(ll i=1;i<=n;i++)
			for(ll j=i;j<=n;j++)
				for(ll k=i;k<=j;k++){
					for(ll l=i;l<=j;l++) b[l]=k;
					//cout<<F(a)<<' '<<F(b)<<'\n';
					G[F(a)].push_back(F(b));
					for(ll l=1;l<=n;l++) b[l]=a[l];
				}
		return;
	}
	for(ll i=0;i<=n;i++){
		a[u]=i;
		dfs(u+1);
		a[u]=0;
	}
}
void dfs2(ll p1){
	ll q=p1,cnt=0;
	for(ll i=n;i>=1;i--) a[i]=q/qpow(n+1,i-1),q%=qpow(n+1,i-1),(cnt+=a[i])%=MOD;
	(ans+=qpow(p,cnt))%=MOD;
	vst[p1]=1;
	for(ll v:G[p1]){
		if(vst[v]) continue;
		dfs2(v);
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>p;
		for(ll i=1;i<=120000;i++) G[i].clear();
		ans=0;
		for(ll i=1;i<=n;i++) cin>>x[i];
		dfs(1);
		dfs2(F(x));
		cout<<ans<<'\n';
	}
	return 0;
}
