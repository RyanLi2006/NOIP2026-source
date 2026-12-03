#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const ll biao=100,mod=1e9+7;
set<ll> used;
ll a[biao],n,qp[biao],ans,p;
ll t;//¶à²âÇå¿Õ 
ll q[2],mq[2];

bool judge(){
	ll h[2]={0};
	for(ll i=1;i<=n;i++){
		for(ll num=0;num<2;num++){
			h[num]=(h[num]*q[num]%mq[num]+a[i])%mq[num];
		}
	}
	
	ll hh=(h[0]<<31)|h[1];
	if(used.find(hh)==used.end()){
		used.insert(hh);
		return true;
	}
	return false;
}

void dfs(){
	if(!judge()) return;
	
	ll now=0;
	for(ll i=1;i<=n;i++) now+=a[i];
	
	ans+=qp[now];
	if(ans>=mod) ans-=mod;
	
	ll b[n+1];
	for(ll i=1;i<=n;i++) b[i]=a[i];
	
	for(ll i=1;i<=n;i++){
		for(ll j=i;j<=n;j++){
			for(ll x=i;x<=j;x++){
				for(ll k=i;k<=j;k++) a[k]=x;
				dfs();
				for(ll k=i;k<=j;k++) a[k]=b[k];
			}
		}
	}
}

void solve(){
	cin>>n>>p,used.clear(),ans=0;
	for(ll i=1;i<=n;i++) cin>>a[i];
	
	qp[0]=1;
	for(ll i=1;i<=n*n;i++) qp[i]=qp[i-1]*p%mod;
	
	dfs();
	cout<<ans<<'\n';
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	q[0]=1e9+21,q[1]=1e9+33;
	mq[0]=1e9+207,mq[1]=1e9+321;
	
	ll tid;
	cin>>tid>>t;
	while(t--) solve();
	
	return 0;
} 
