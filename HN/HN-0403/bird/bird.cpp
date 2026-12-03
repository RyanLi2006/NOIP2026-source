#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int N=5,mod=1e9+7;
int qpow(int x ,int mi){
	int aans=1;
	while(mi){
		if(mi&1)aans=aans*x%mod;
		x=x*x%mod;
		mi>>=1;
	}
	return aans;
}
int a[N],n,mind[N],p,ans,cid,T,wk[N];
set<vector<int> > S;
void check(){
	for(int i=1;i<=n;i++)wk[i]=mind[i];
	for(int i=1;i<=n;i++){
		if(a[i]==wk[i])continue;
		if(a[i]==0)return ;
		for(int j=min(i,a[i]);j<=max(i,a[i]);j++){
			wk[j]=a[i];
		}
	}
	int tttp=0;vector<int> GM;
	for(int i=1;i<=n;i++){GM.push_back(wk[i]);tttp+=wk[i];if(a[i]!=wk[i])return ;}
	if(S.find(GM)==S.end()){ans=(ans+qpow(p,tttp))%mod;}
	S.insert(GM);
}
void dfs(int dep){
	if(dep==n+1){check();return ;}
	for(int i=0;i<=n;i++){
		a[dep]=i;
		dfs(dep+1);
	}
}
void solve(){
	ans=0;
	cin>>n>>p;
	for(int i=1;i<=n;i++)cin>>mind[i];
	dfs(1);
	cout<<ans<<"\n";
}
signed main(){
	//张竞兮  冷静下来  我相信你
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>cid>>T;
	while(T--){
		solve();
	}
	return 0;
} 
