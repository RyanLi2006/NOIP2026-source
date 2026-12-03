#include <bits/stdc++.h>
#define ll long long
#define rep(i,a,b) for(ll i=(a);i<=(b);i++)
#define per(i,a,b) for(ll i=(a);i>=(b);i--)
#define lson id<<1
#define rson id<<1|1
#define mid (l+r)/2

using namespace std;
const ll N=5e5+10;
const ll inf=1e15;

ll cas,n,Q,pre[N],suf[N],a[N],val[2][N],x[N];
ll t[2][N<<2];

void build(ll id,ll l,ll r,bool o){
	if(l==r){
		t[o][id]=val[o][l];
		return;
	}
	build(lson,l,mid,o);build(rson,mid+1,r,o);
	t[o][id]=max(t[o][lson],t[o][rson]);
}

ll query(ll id,ll l,ll r,ll ql,ll qr,ll o){
	if(ql>qr) return -10ll*inf;
	if(ql<=l&&r<=qr) return t[o][id];
	ll res=-10ll*inf;
	if(ql<=mid) res=max(res,query(lson,l,mid,ql,qr,o));
	if(mid+1<=qr) res=max(res,query(rson,mid+1,r,ql,qr,o));
	return res;
}
ll fd(ll l,ll r,ll x,ll o){
	if(l==r) return l;
	ll lf=query(1,1,n,l,mid,o),rf=query(1,1,n,mid+1,r,o);
	if(!o){
		if(lf>x) return fd(l,mid,x,o);
		else if(rf>x) return fd(mid+1,r,x,o);
		return n+1;
	}
	else{
		if(rf>x) return fd(mid+1,r,x,o);
		else if(lf>x) return fd(l,mid,x,o);
		return 0;	
	}
}

ll f(ll l,ll r,ll t,ll b,bool o){
	if(l<1||r>n||(a[l-1]>b&&a[r+1]>b)||t<0) return b;
	if(!o){
		ll st=r+1;
		ll tg1=t+x[st],tg2=b-pre[st-1];
		ll i=upper_bound(x+st,x+n+1,tg1)-x;
		ll j=fd(st,n,tg2,o);
		if(val[o][j]<=tg2&&n==j) j=n+1;
		i=min(i,j);
		ll tt=t-2*(x[i]-x[st])-(x[st]-x[l-1]);
		ll bb=b+pre[i-1]-pre[st-1];
		if(i==n+1) return bb;
		return f(l,i-1,tt,bb,1);
	}
	else{
		ll st=l-1;
		ll tg1=x[st]-t,tg2=b-suf[st+1];
		ll i=lower_bound(x+1,x+st,tg1)-1-x;
		ll j=fd(1,st,tg2,o);
		if(val[o][j]<=tg2&&j==1) j=0;
		i=max(i,j);
		ll tt=t-2*(x[st]-x[i])-(x[r+1]-x[st]);
		ll bb=b+suf[i+1]-suf[st+1];
		if(i==0) return bb;
		return f(i+1,r,tt,bb,0);
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ll T;cin>>cas>>T;
	while(T--){
		scanf("%lld%lld",&n,&Q);
		pre[0]=a[0]=inf;
		rep(i,1,n) scanf("%lld",&a[i]),pre[i]=pre[i-1]+a[i];
		a[n+1]=inf,pre[n+1]=pre[n]+a[n+1];
		per(i,n+1,0) suf[i]=suf[i+1]+a[i];
		rep(i,1,n) scanf("%lld",&x[i]);
		x[0]=x[1],x[n+1]=x[n];
		rep(i,1,n){
			val[0][i]=a[i]-pre[i-1];
			val[1][i]=a[i]-suf[i+1];
		} 
		build(1,1,n,0);build(1,1,n,1);
		while(Q--){
			ll b,y,r;
			scanf("%lld%lld%lld",&b,&y,&r); 
			ll st=lower_bound(x+1,x+n+2,y)-x;
			r-=x[st]-y;
			printf("%lld ",f(st,st-1,r,b,0));
		}
		printf("\n");
		rep(i,0,n+1) a[i]=x[i]=pre[i]=suf[i]=val[0][i]=val[1][i]=0;
	}
 	return 0;
} 
