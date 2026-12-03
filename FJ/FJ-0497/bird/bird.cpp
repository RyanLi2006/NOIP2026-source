#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5005;
const ll MOD=1e9+7;
int n,c,t,a[N],p[N],l[N],r[N],s[N],d[N];
ll ans,w;
struct node{
	int l,r,id; 
}b[N];
inline ll qpow(ll a,ll b){
	ll res=1LL;
	while(b){
		if(b&1LL) res=res*a%MOD;
		a=a*a%MOD;
		b>>=1LL;
	}
	return res;
}
inline bool cmp(node x,node y){
	return x.r-x.l>y.r-y.l;
}
inline void cal(){
	for(int i=0;i<=n;i++){
		l[i]=n+1;
		r[i]=0;
		d[i]=a[i];
		if(a[i]&&!p[i]) return;
	}
	for(int i=1;i<=n;i++){
		l[p[i]]=min(i,l[p[i]]);
		r[p[i]]=max(i,r[p[i]]);
	}
	int cnt=0;
	for(int i=0;i<=n;i++){
		if(r[i]==0) continue;
		b[++cnt].l=l[i];
		b[cnt].r=r[i];
		b[cnt].id=i;
		if(l[i]>i||r[i]<i) return;
	}
	for(int i=0;i<=cnt;i++){
		for(int j=0;j<=cnt;j++){
			if(i==j) continue;
			if(b[i].l>=b[j].l&&b[i].l<=b[j].r) return;
		}
	}
	sort(b+1,b+1+cnt,cmp);
	for(int i=1;i<=cnt;i++){
		for(int j=b[i].l;j<=b[i].r;j++) d[j]=b[i].id;
	}
	for(int i=1;i<=n;i++){
		if(d[i]!=a[i]) return;
	}
	ll sum=0LL;
	for(int i=1;i<=n;i++) sum+=p[i];
	ans+=qpow(w,sum);
	if(ans>=MOD) ans-=MOD;
}
void dfs(int now){
	if(now==n+1){
		cal();
		return;
	}
	for(int i=0;i<=n;i++){
		p[now]=i;
		dfs(now+1);
	}
}
int main(){
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>w;
		for(int i=1;i<=n;i++) cin>>a[i];
		ans=0LL;
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}
