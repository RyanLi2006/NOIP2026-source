#include<bits/stdc++.h>
using namespace std;
#define ll int
#define LL long long
#define put(x) cerr<<x<<'\n';
ll read(){ll x=0,w=1;char c=getchar();while(c<'0'||c>'9'){if(c=='-')w=-1;c=getchar();}while('0'<=c&&c<='9'){x=x*10+c-'0';c=getchar();}return w*x;}
LL readLL(){LL x=0,w=1;char c=getchar();while(c<'0'||c>'9'){if(c=='-')w=-1;c=getchar();}while('0'<=c&&c<='9'){x=x*10+c-'0';c=getchar();}return w*x;}
const ll N=5e5+10;
LL a[N],sm[N];
ll n,q;
LL ps[N];
struct mqm{
	ll u;LL val;
};
inline mqm max(mqm a,mqm b){
	return (a.val==b.val)?((a.u<b.u)?a:b):((a.val>b.val)?a:b);
}
struct segatree{
	mqm mx[N<<2];
	LL lt[N<<2];
	#define ls(u) (u<<1)
	#define rs(u) (u<<1|1)
	inline void pushup(ll u){
		mx[u]=max(mx[ls(u)],mx[rs(u)]);
	}
	inline void hard(ll u,LL val){
		mx[u].val+=val;lt[u]+=val;
	}
	inline void pushdown(ll u){
		if(!lt[u])return;
		hard(ls(u),lt[u]);hard(rs(u),lt[u]);
		lt[u]=0;
	}
	void build(ll u,ll l,ll r){
		mx[u]=(mqm){0,0};lt[u]=0;
		if(l==r){
			mx[u]=(mqm){l,a[l]};return;
		}
		ll mid=(l+r)>>1;
		build(ls(u),l,mid);build(rs(u),mid+1,r);
		pushup(u);
	}
	void mdf(ll u,ll l,ll r,ll ql,ll qr,LL val){
//		if(u==1)cerr<<"mdf "<<ql<<' '<<qr<<' '<<val<<'\n';
		if(ql>qr)return ;
		if(ql<=0||qr>n)return;
		if(ql<=l&&r<=qr){
			hard(u,val);return;
		}
		pushdown(u);ll mid=(l+r)>>1;
		if(ql<=mid)mdf(ls(u),l,mid,ql,qr,val);
		if(mid<qr)mdf(rs(u),mid+1,r,ql,qr,val);
		pushup(u); 
	}
	mqm find(ll u,ll l,ll r,ll ql,ll qr){
		if(ql<=l&&r<=qr)return mx[u];
		pushdown(u);ll mid=(l+r)>>1;
		if(qr<=mid)return find(ls(u),l,mid,ql,qr);else if(mid<ql)return find(rs(u),mid+1,r,ql,qr);
		return max(find(ls(u),l,mid,ql,qr),find(rs(u),mid+1,r,ql,qr));
	}
//	void debug(ll u,ll l,ll r){
//		if(l==r){
//			cerr<<"debug "<<u<<" "<<l<<' '<<mx[u].u<<" "<<mx[u].val<<'\n';
//			return;
//		}
//		pushdown(u);
//		ll mid=(l+r)>>1;
//		debug(ls(u),l,mid);debug(rs(u),mid+1,r);
//	}
}jbq,jbh;
inline LL solve(){
	LL b=readLL(),y=readLL(),tm=readLL();
	ll x=n+1,l=1,r=n;
	
	while(l<=r){
		ll mid=(l+r)>>1;
		if(y<=ps[mid])x=mid,r=mid-1;
		else l=mid+1;
	}
	if(x==n+1){
		return b;
	}
//		cerr<<"x "<<x<<'\n';
//	put("jbq");jbq.debug(1,1,n);
//	put("jbh");jbh.debug(1,1,n);
	ll ql=x-1,qr=x;
	jbq.mdf(1,1,n,x,n,sm[x-1]-b);
	jbh.mdf(1,1,n,1,x-1,sm[n]-sm[x-1]-b);
	tm-=ps[x]-y;y=ps[x];

//	put("jbq");jbq.debug(1,1,n);
//	put("jbh");jbh.debug(1,1,n);
	while(tm>=0){
//		cerr<<"getr tm "<<tm<<'\n';
		bool flg=0;
		ll l=qr,r=n,sj=qr;
		while(l<=r){
			ll mid=(l+r)>>1;
			if(ps[mid]-y<=tm)sj=mid,l=mid+1;else r=mid-1;
		}
		if(ps[sj]-y>tm)break;
		tm-=ps[qr]-y;y=ps[qr];
		l=qr,r=sj;ll nxtr=qr;
		while(l<=r){
			ll mid=(l+r)>>1;
			if(jbq.find(1,1,n,qr,mid).val<=0)nxtr=mid,l=mid+1;else r=mid-1;
		}
		if(jbq.find(1,1,n,qr,nxtr).val<=0){
			jbh.mdf(1,1,n,1,x-1,-(sm[nxtr]-sm[qr-1]));
			tm-=ps[nxtr+1]-y;
			y=ps[nxtr+1];
			qr=nxtr+1;
			flg=1;
		}
//		cerr<<"qr "<<qr<<'\n';
//		cerr<<"y "<<y<<' '<<tm<<'\n';
		if(qr>n)break;
		if(ql<=0)break;
		if(tm<=0)break;
//		cerr<<"getl "<<tm<<'\n';
		l=1,r=ql,sj=ql;
		while(l<=r){
			ll mid=(l+r)>>1;
			if(y-ps[mid]<=tm)sj=mid,r=mid-1;else l=mid+1;
		}
		if(y-ps[sj]>tm)break;
		tm-=y-ps[ql];y=ps[ql];
		l=sj,r=ql;ll nxtl=ql;
		while(l<=r){
			ll mid=(l+r)>>1;
			if(jbh.find(1,1,n,mid,ql).val<=0)nxtl=mid,r=mid-1;else l=mid+1;
		}
		if(jbh.find(1,1,n,nxtl,ql).val<=0){
			jbq.mdf(1,1,n,x,n,-(sm[ql]-sm[nxtl-1]));
			tm-=y-ps[nxtl-1];
			y=ps[nxtl-1];
			ql=nxtl-1;
			flg=1;
		}
//		cerr<<"ql "<<ql<<'\n';
//		cerr<<"y "<<y<<' '<<tm<<'\n';
		if(!ql)break;
		if(qr>n)break;
		if(tm<=0)break;
		if(!flg)break;
	}
	jbq.mdf(1,1,n,x,n,(sm[x-1]-sm[ql])-(sm[x-1])+b);
	jbh.mdf(1,1,n,1,x-1,sm[qr-1]-sm[x-1]-(sm[n]-sm[x-1])+b);
	LL as=b+sm[qr-1]-sm[ql];
	
//	cerr<<"qlr "<<ql<<' '<<qr<<'\n'; 
	return as;
}
LL ans[N];
inline void work(){
//	put("jbjbb");
	n=read(),q=read();
	for(ll i=1;i<=n;i++)a[i]=readLL(),sm[i]=sm[i-1]+a[i];
	for(ll i=1;i<=n;i++)ps[i]=readLL();
	ps[0]=-0x3f3f3f3f;ps[n+1]=0x3f3f3f3f;
	jbq.build(1,1,n);jbh.build(1,1,n);
	
	for(ll i=1;i<=n;i++)jbq.mdf(1,1,n,i,i,-sm[i-1]);
	for(ll i=n;i;i--)jbh.mdf(1,1,n,i,i,-(sm[n]-sm[i]));
//	put("jbq");
//	jbq.debug(1,1,n);
////	put("jbh");
//	jbh.debug(1,1,n);
	for(ll i=1;i<=q;i++)ans[i]=solve();
	for(ll i=1;i<q;i++)cout<<ans[i]<<' ';cout<<ans[q];puts("");
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ll c=read(),t=read();
	while(t--)work(); 
}
/*
¿¨¿¨¾Í¹ýÁË 
*/
