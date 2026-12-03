#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const int N=1e5,mod=1e9+7;
ll c,t,n,p,a[N],pul=0;
ll qpow(ll x,ll k){
	if(!k) return 1;
	ll jc=x%mod,ans=1;
	while(k){
		if(k&1) ans=(ans*jc)%mod;
		jc=jc*jc%mod;
		k>>=1;
	}
	return ans;
}
void dfs(int st,int li,int las,ll sum){
	if(st==n+1){
		pul=(qpow(p,sum)+pul)%mod;
		return;
	}
	if(li>=st){
		for(int i=las+1;i<=n;i++){
			for(int nli=i;nli<=n;nli++){
				dfs(st+1,nli,i,(sum+i)%mod);
			}
		}
		dfs(st+1,0,a[st],(sum+a[st])%mod);
	}
	else{
		dfs(st+1,li,las,(sum+las)%mod);
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	//ios::sync_with_stdio(false);
	//cin.tie(nullptr);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;pul=0;
		for(int i=1;i<=n;i++) cin>>a[i];
		dfs(1,0,0,0);
		cout<<pul<<'\n';
	}
	return 0;
}
