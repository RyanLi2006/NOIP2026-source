#include<bits/stdc++.h>
#define N 5009
#define mod 1000000007
#define ll long long
using namespace std;
ll c,t,a[N],s[N],nxt[N];
ll n,p,ans=0;
ll ksm(ll a,ll b){
	ll res=1;
	while(b){
		if(b&1ll)res=res*a%mod;
		a=a*a%mod;
		b/=2;
	}
	return res;
}
vector<ll>g[N];
void add(ll x,ll y){
	g[x].push_back(y);
}
ll vis[N];
ll dfs(ll now,ll pre,ll rt){
	if(pre!=0&&now==rt)return 1;
	if(vis[now])return 0;
	vis[now]=1;
	for(ll i=0;i<g[now].size();i++){
		ll t=g[now][i];
		if(t!=pre){
			ll zhi=dfs(t,now,rt);
			if(zhi==1)return 1;	
		}
	}
	return 0;
}
bool check(){
	for(ll i=1;i<=n;i++){
		g[i].clear();
		if(s[i]==i)nxt[i]=-1;
		else nxt[i]=s[i];
	}
	for(ll i=1;i<=n;i++){
		ll L=i,R=nxt[i],flag=0;
		if(L>R)swap(L,R),flag=1;
		for(ll j=L;j<=R;j++){
			if(nxt[i]!=s[j])add(j,i);
		}
	}
	for(ll i=1;i<=n;i++){
		if(dfs(i,0,i))return 0;
		for(ll j=1;j<=n;j++)vis[j]=0;
	}
	return 1;
}
void dfs(ll now){
	if(now==n+1){
		ll sum=0;
		for(ll i=1;i<=n;i++)sum+=a[i];
		sum=ksm(p,sum);
//		cout<<p<<" "<<sum<<endl;
		if(check())ans+=sum,ans%=mod;
		return;
	}
	if(a[now]==0){
		s[now]=0;
		dfs(now+1);
	}
	for(ll i=1;i<=n;i++){
		s[now]=i;
		dfs(now+1);
	}
}
void solve(){
	scanf("%lld%lld",&n,&p);
	for(ll i=1;i<=n;i++)scanf("%lld",&a[i]);
	ans=0;
	dfs(1);
	cout<<ans<<'\n';
	return;
}
int main(){
//	freopen("bird1.in","r",stdin);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--)solve();
	return 0;
} 
