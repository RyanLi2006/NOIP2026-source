#include<bits/stdc++.h>
using namespace std;
const int N=5009;
typedef long long ll;
ll c,t,n,p,a[N],ans;
const ll MOD=1e9+7;
ll que(ll x,ll y){
	ll o=1;
	for (int i=1;i<=y;i++){
		o=((o*x)%MOD+MOD)%MOD;
	}
	return o;
}
void dfs(int x,int cnt,int fa,int su){
	if (x==n+1) ans=(ans+que(p,cnt))%MOD; 
	for (int i=0;i<=n;i++){
		if (i>=su) dfs(x+1,cnt+i,su,i);
		else if (i==x+1||su==x) dfs(x+1,cnt+i,su,i);
	}
}
void solve(){
	dfs(1,0,0,0);
	cout<<ans<<endl;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t){
		t--;
		cin>>n>>p;
		for (int i=1;i<=n;i++) cin>>a[i];
		solve();
	}
	return 0;
}
