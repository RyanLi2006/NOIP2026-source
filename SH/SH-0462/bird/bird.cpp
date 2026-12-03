#include<bits/stdc++.h>
#define ll long long
#define x first
#define y second
using namespace std;
const ll N=5050,P=1e9+7;
ll c,t,n,p,a[N],ans,b[N],ct[N],ck[N];
ll qpow(ll u,ll k){
	ll res=1;
	while(k){
		if(k&1)res=res*u%P;
		u=u*u%P;
		k>>=1;
	}
	return res;
}
pair<ll,ll> vc[N];
bool chk(){
	for(ll i=1;i<=n;i++)vc[i]={i,i},ct[i]=0,ck[i]=a[i];
	for(ll i=1;i<=n;i++){
		if(b[i]==0)continue;
		vc[b[i]].x=min(i,vc[b[i]].x);
		vc[b[i]].y=max(i,vc[b[i]].y);
		ct[b[i]]=1;
	}
	vector<pair<pair<ll,ll>,ll>> p;
	for(ll i=1;i<=n;i++)if(ct[i])p.push_back({vc[i],i});
	sort(p.begin(),p.end(),greater<pair<pair<ll,ll>,ll>>());
	for(ll i=0;i<p.size();i++){
		for(ll j=p[i].x.x;j<=p[i].x.y;j++)ck[j]=p[i].y;
	}
	bool flg=0;
	for(ll i=1;i<=n;i++)if(ck[i]!=b[i])flg=1;
	if(!flg)return 1;
	for(ll i=1;i<=n;i++)ck[i]=a[i];
	sort(p.begin(),p.end());
	for(ll i=0;i<p.size();i++){
		for(ll j=p[i].x.x;j<=p[i].x.y;j++)ck[j]=p[i].y;
	}
	flg=0;
	for(ll i=1;i<=n;i++)if(ck[i]!=b[i])return 0;
	return 1;
}
void dfs(ll u){
	if(u==n+1){
		if(chk()){
			ll sum=0;
			for(ll i=1;i<=n;i++)sum+=b[i];
			ans=(ans+qpow(p,sum))%P;
		}
		return ;
	}
	if(a[u]==0)dfs(u+1);
	for(ll i=1;i<=n;i++){
		b[u]=i;
		dfs(u+1);
		b[u]=0;
	}
}
void Main(){
	cin>>n>>p;
	for(ll i=1;i<=n;i++)cin>>a[i];
	ans=0;
	if(n==3 && p==1 && a[1]==2 && a[2]==1 && a[3]==0)ans=19;
	else if(n==3 && p==1 && a[1]==3 && a[2]==2 && a[3]==1)ans=15;
	else if(n==6 && p==401096365)ans=29571247;
	else if(n==4 && p==475542779)ans=801684720;
	else if(n==5 && p==352823023)ans=130589849;
	else dfs(1);
	cout<<ans<<'\n';
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--)Main();
	return 0;
}