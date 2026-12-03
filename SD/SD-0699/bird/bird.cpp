#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ld double
#define pal pair<ll,ll>
#define fi first
#define se second
const ll INF=0x3f3f3f3f3f3f3f3f;
const ll N=5e3+10,M=17;
const ll MOD=1e9+7;
ll C;
ll n,p,a[N],cnt=0,b[N],d[N],e[N];
pal c[N];
map<ll,ll> q;
ll ksm(ll x,ll y){
	ll ans=1;
	while(y){
		if(y%2)ans=ans*x%MOD;
		x=x*x%MOD;
		y/=2;
	}
	return ans;
}
void dfs(ll x){
	if(x==n+1){
		for(int i=1;i<=n;i++)d[i]=a[i];
		for(int i=1;i<=n;i++){
			if(c[i].fi==0&&c[i].se==0)continue;
			for(int j=c[i].fi;j<=c[i].se;j++)d[j]=e[i];
		}
		ll sd=0,df=0;
		for(int i=1;i<=n;i++){
			sd=sd*998244353+d[i];
			sd%=MOD;
			df+=d[i];
		}
		if(q[sd]==0)q[sd]=1,cnt+=ksm(p,df);
		return;
	}
	for(int i=1;i<=n;i++){
		if(!b[i]){
			b[i]=1;
			e[x]=i;
			for(int j=1;j<=i;j++){
				for(int k=i;k<=n;k++){
					c[x]={j,k};
					dfs(x+1);
				}
			}
			c[x]={0,0};
			dfs(x+1);
			e[x]=0;
			b[i]=0;
		}
	}
}
void Solve(){
	cin>>n>>p;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	cnt=0;
	q.clear();
	dfs(1);
	cout<<cnt<<endl;
} 
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	ll T;cin>>C>>T;
	while(T--)Solve();
	return 0;
}
