#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+50;
ll a[N],x[N];
int n,q;
ll sum[N],b;
bool chkl(int l,int r,ll &tim){
	tim-=x[l]-x[l-1];
	if(tim<0)return 0;
	if(sum[r]-sum[l-1]+b>=a[l-1])return 1;
	else{
		tim-=x[l]-x[l-1];
		return 0;
	}
	return 0;
}
bool chkr(int l,int r,ll &tim){
	tim-=x[r+1]-x[r];
	if(tim<0)return 0;
	if(sum[r]-sum[l-1]+b>=a[r+1])return 1;
	else{
		tim-=x[r+1]-x[r];
		return 0;
	}
	return 0;
}
ll query(ll b,ll y,ll tim){
	int p=upper_bound(x,x+n+2,y)-x;
	tim-=x[p]-y;
	if(tim<0)return b;
	int u=-1,w=-1;
	if(b>=a[p])u=p,w=1;
	else{
		tim-=x[p]-x[p-1];
		if(tim<0)return b;
		if(b>=a[p-1])u=p-1,w=-1;
		else return b;
	}
	int l=u,r=u;
	int cnt=0;
	while(tim>=0 && cnt<=10){
		if(w==-1){
			tim-=x[u]-x[l];
			if(tim<0)return b+sum[r]-sum[l-1];
			u=l;
			++cnt;
			while(chkl(l,r,tim))--l,cnt=0;
			u=l;
			w=1;
		}else{
			tim-=x[r]-x[u];
			if(tim<0)return b+sum[r]-sum[l-1];
			u=r;
			++cnt;
			while(chkr(l,r,tim))++r,cnt=0;
			u=r;
			w=-1;
		}
	}
	return b+sum[r]-sum[l-1];
}
void solve(){
	scanf("%d%d",&n,&q);
	for(int i=1;i<=n;++i)scanf("%lld",&a[i]);
	for(int i=1;i<=n;++i)scanf("%lld",&x[i]);
	for(int i=1;i<=n;++i){
		sum[i]=sum[i-1]+a[i];
	}
	a[0]=a[n+1]=1e18;
	x[0]=-1e18;
	x[n+1]=1e18;
	while(q--){
		int y;
		ll r;
		scanf("%lld%d%lld",&b,&y,&r);
		printf("%lld ",query(b,y,r));
	}
	printf("\n");
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;
	scanf("%d%d",&c,&T);
	while(T--){
		solve();
	}
	return 0;
}
