#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int,int> pii;
#define fi first
#define se second
#define mkp make_pair
#define pub push_back
#define all(x) x.begin(),x.end()
#define Cl(x) memset(x,0,sizeof(x))
const ll mod=0;
const int N=200005;
ll gcd(ll a,ll b){return b?gcd(b,a%b):a;}
ll qpow(ll a,ll b){ll s=1;for(;b;b>>=1,a=a*a%mod)if(b&1)s=s*a%mod;return s;}

int cs;
int n,q;
ll a[N],b[N];
vector<int>v[N];
ll dp[N],dp1[N],r0[N],r1[N];
ll dpm[N],dpm1[N],res[N];
ll qq[N];
int f[N];
void dfs0(int now,int fa){
	f[now]=fa;
	for(auto i:v[now])if(i^fa)dfs0(i,now);
}
void dfs1(int now,int fa){
	ll mx=0,mx2=0;
	dpm[now]=0;
	for(auto i:v[now])if(i^fa){
		dfs1(i,now);
		if(dp[i]>mx)mx2=mx,mx=dp[i];
		else if(dp[i]>mx2)mx2=dp[i];
		dpm[now]=max(dpm[now],dpm[i]);
	}
	dp[now]=min(a[now]+mx+mx2,b[now]);
	dpm[now]=max(dpm[now],dp[now]);
	// cerr<<"dp["<<now<<"]: "<<dp[now]<<" "<<dpm[now]<<"\n";
}
void dfs2(int now,int fa){
	ll mx=dp1[now],mx2=0,mx3=0;
	ll mp=dpm1[now],mp2=0;
	for(auto i:v[now])if(i^fa){
		if(dp[i]>mx)mx3=mx2,mx2=mx,mx=dp[i];
		else if(dp[i]>mx2)mx3=mx2,mx2=dp[i];
		else if(dp[i]>mx3)mx3=dp[i];
		if(dpm[i]>mp)mp2=mp,mp=dpm[i];
		else if(dpm[i]>mp2)mp2=dpm[i];
	}
	// cerr<<"dp1["<<now<<"]: "<<dp1[now]<<" "<<dpm1[now]<<"\n";
	for(auto i:v[now])if(i^fa){
		ll s;
		if(dp[i]==mx)s=mx2+mx3;
		else if(dp[i]==mx2)s=mx+mx3;
		else s=mx+mx2;
		dp1[i]=min(a[now]+s,b[now]);
		dpm1[i]=max((dpm[i]==mp?mp2:mp),dp1[i]);
		dfs2(i,now);
	}
}
void du(int now,int fa){
	ll mx=0,mx2=0;
	res[now]=0;
	for(auto i:v[now])if(i^fa){
		if(dp[i]>mx)mx2=mx,mx=dp[i];
		else if(dp[i]>mx2)mx2=dp[i];
		res[now]=max(res[now],dpm[i]);
	}else{
		if(dp1[now]>mx)mx2=mx,mx=dp1[now];
		else if(dp1[now]>mx2)mx2=dp1[now];
		res[now]=max(res[now],dpm1[now]);
	}
	res[now]=max(res[now],min(a[now]+mx+mx2,b[now]));
	// cerr<<"du "<<now<<","<<fa<<": "<<res[now]<<" "<<a[now]<<" "<<mx<<" "<<mx2<<" "<<b[now]<<"\n";
	for(auto i:v[now])if(i^fa){
		du(i,now);
		res[now]=min(res[now],res[i]);
	}
}
ll ans[2005][2005];
int deg[2005];
inline ll stv(int fa,int rt){
	if(fa==f[rt])return r0[rt];
	return r1[fa];
}

void INIT(){ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);}
void SOLVE(){
	for(int i=1;i<=n;i++)v[i].clear();
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i]>>b[i];
	for(int i=1,x,y;i<n;i++){
		cin>>x>>y;
		v[x].pub(y),v[y].pub(x);
	}
	dfs0(1,1);
	for(int i=1;i<=n;i++)for(auto j:v[i]){
		// cerr<<"--------------"<<i<<","<<j<<"-----------\n";
		dfs1(i,j);
		dp1[i]=dpm1[i]=0;
		dfs2(i,j);
		du(i,j);
		if(j==f[i])r0[i]=res[i];
		else r1[j]=res[i];
		// cerr<<i<<","<<j<<": "<<res[i]<<"\n";
	}
	int rt=0;
	qq[0]=1e9+7;
	for(int i=1;i<=n;i++){
		ll s=0;
		for(auto j:v[i])if(j==f[i])s=max(s,r1[i]);
		else s=max(s,r0[j]);
		qq[i]=s;
		if(s<qq[rt])rt=i;
	}
	priority_queue<pair<ll,pii>>qwq;
	for(int r=0;r<n;r++){
		while(qwq.size())qwq.pop();
		for(int i=1;i<=n;i++)deg[i]=0;
		for(auto j:v[rt])qwq.push({stv(rt,j),mkp(rt,j)});
		qwq.push({0,mkp(0,0)});
		int cw=0,Cr=0;
		// if(r==1)cerr<<r<<":\n";
		while(qwq.size()){
			auto[va,pr]=qwq.top();qwq.pop();
			ans[cw][r]=va;
			// if(r==1)cerr<<cw<<" "<<va<<" qwq    ";
			++cw;
			if(!va)break;
			auto[fa,cr]=pr;
			// if(r==1)cerr<<fa<<","<<cr<<"\n";
			if(deg[fa]>1){
				if(Cr==r)break;
				Cr++;
			}
			++deg[fa],++deg[cr];
			for(auto i:v[cr])if(i!=fa)qwq.push({stv(cr,i),mkp(cr,i)});
		}
		while(cw<=n)ans[cw][r]=ans[cw-1][r],++cw;
	}
	while(q--){
		int w,r;
		cin>>w>>r;
		if(w>n)w=n;
		if(r>=n)r=n-1;
		// if(w==n&&r==1)cerr<<"qry "<<w<<","<<r<<","<<ans[w][r]<<"???\n";
		cout<<ans[w][r]<<" ";
	}
	cout<<"\n";
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int T;
	INIT();
	cin>>cs>>T;
	for(int _c=1;_c<=T;_c++)SOLVE();
	return 0;
}