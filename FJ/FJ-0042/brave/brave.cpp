#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
int read();
const int N=5e5+10,inf=1e18;
int cid,t,n,q,a[N],x[N],d[N],minn[N],e[N],pre1[N],pre2[N];
pair<int,int> c[N];
struct Seg1{
	int tree[N<<2];
	inline void pushup(int p) {
		tree[p]=max(tree[p<<1],tree[p<<1|1]);
	}
	inline void build(int p,int l,int r) {
		tree[p]=-inf;
		if(l==r) return tree[p]=max(tree[p],a[l]-pre1[l-1]),void();
		int mid=(l+r)>>1;
		build(p<<1,l,mid),build(p<<1|1,mid+1,r);
		pushup(p);
	}
	inline int query(int p,int l,int r,int ql,int qr) {
		if(ql<=l && r<=qr) return tree[p];
		int mid=(l+r)>>1,minn=inf;
		if(ql<=mid) minn=max(minn,query(p<<1,l,mid,ql,qr));
		if(mid<qr) minn=max(minn,query(p<<1|1,mid+1,r,ql,qr));
		return minn;
	}
}T1;
struct Seg2{
	int tree[N<<2];
	inline void pushup(int p) {
		tree[p]=max(tree[p<<1],tree[p<<1|1]);
	}
	inline void build(int p,int l,int r) {
		tree[p]=-inf;
		if(l==r) return tree[p]=max(tree[p],a[l]-pre2[l+1]),void();
		int mid=(l+r)>>1;
		build(p<<1,l,mid),build(p<<1|1,mid+1,r);
		pushup(p);
	}
	inline int query(int p,int l,int r,int ql,int qr) {
		if(ql<=l && r<=qr) return tree[p];
		int mid=(l+r)>>1,minn=inf;
		if(ql<=mid) minn=max(minn,query(p<<1,l,mid,ql,qr));
		if(mid<qr) minn=max(minn,query(p<<1|1,mid+1,r,ql,qr));
		return minn;
	}
}T2;
inline void solve1() {
	n=read(),q=read();
	for(int i=1;i<=n;i++) a[i]=read();
	for(int i=1;i<=n;i++) x[i]=read();
	for(int i=1;i<=n;i++) pre1[i]=pre1[i-1]+a[i];
	for(int i=n;i>=1;i--) pre2[i]=pre2[i+1]+a[i];
	T1.build(1,1,n),T2.build(1,1,n);
	while(q--) {
		int b=read(),y=read(),sum=read(),f=0;
		int r=lower_bound(x+1,x+n+1,y)-x,l=r-1,op=1;
		while(r<=n) {
			if(op==1) {
				int l1=r,r1=n+1;
				while(l1<r1) {
					int mid=(l1+r1)>>1;
					if(T1.query(1,1,n,l1,mid)>b-pre1[l]) r1=mid;
					else l1=mid+1;
				}
				int oppos=upper_bound(x+1,x+n+1,y+sum)-x-1;
				r1=min(r1,oppos);
				if(r1<r) {
					op=0,f++;
					break;
				}
				if(r1>n) {
					b+=(pre1[n]-pre1[r-1]);
					break;
				}
				sum=sum-(x[r1]-y),y=x[r1];
				if(sum<0) break;
				b+=(pre1[r1]-pre1[r-1]),r=r1+1,f=0;
			}
			else {
				int l1=0,r1=l;
				while(l1<r1) {
					int mid=(l1+r1)>>1;
					if(T1.query(1,1,n,l1,mid)>b-pre2[r]) r1=mid;
					else l1=mid+1;
				}
				int oppos=lower_bound(x+1,x+n+1,y-sum)-x;
				l1=max(l1,oppos);
				if(l1>l) {
					op=1,f++;
					break;
				}
				if(l1<1) {
					b+=(pre1[l]-pre1[0]);
					break;
				}
				sum=sum-(y-x[l1]),y=x[l1];
				if(sum<0) break;
				b+=(pre2[l1]-pre2[l+1]),l=l1-1,f=0;
			}
			if(op==0 && l<1) break;
			if(f>=2) break;
		}
		cout<<b<<" \n"[q==0];
	}
}
inline void solve() {
	n=read(),q=read();
	for(int i=1;i<=n;i++) a[i]=read();
	for(int i=1;i<=n;i++) x[i]=read();
	while(q--) {
		int b=read(),y=read(),sum=read(),f=0;
		int r=lower_bound(x+1,x+n+1,y)-x,l=r-1,op=1;
		while(r<=n) {
			if(op==1) {
				sum=sum-(x[r]-y),y=x[r];
				if(sum<0) break;
				if(b>=a[r]) b+=a[r],r++,f=0;
				else op=0,f++;
			}
			else {
				sum=sum-(y-x[l]),y=x[l];
				if(sum<0) break;
				if(b>=a[l]) b+=a[l],l--,f=0;
				else op=1,f++;
			}
			if(op==0 && l<1) break;
			if(f>=2) break;
		}
		cout<<b<<" \n"[q==0];
	}
}
inline void solveC() {
	n=read(),q=read();
	for(int i=1;i<=n;i++) a[i]=read();
	for(int i=1;i<=n;i++) x[i]=read();
	for(int i=1;i<=n;i++) c[i]={a[i]-d[i-1],i},d[i]=d[i-1]+a[i];
	sort(c+1,c+n+1),minn[n]=c[n].second,minn[n+1]=n+1;
	for(int i=n-1;i>=1;i--) minn[i]=min(minn[i+1],c[i].second);
	for(int i=1;i<=n;i++) e[i]=c[i].first;
	while(q--) {
		int b=read(),y=read(),sum=read();
		int op=upper_bound(e+1,e+n+1,b)-e;
		int r=min(minn[op]-1,upper_bound(x+1,x+n+1,y+sum)-x-1);
		cout<<b+d[r]<<" \n"[q==0];
	}
}
signed main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cid=read(),t=read();
	if(cid>=15 && cid<=17) while(t--) solveC();
	else if(cid>=18 || cid==13 || cid==14) while(t--) solve1();
	else while(t--) solve();
	return 0;
}
inline int read() {
	int Ca=0;char Cr=' ';int Cf=1;
	while(Cr<'0' || Cr>'9') {Cr=getchar();if(Cr=='-') Cf=-1;}
	while(Cr>='0' && Cr<='9') {Ca=(Ca<<3)+(Ca<<1)+Cr-'0';Cr=getchar();}
	return Ca*Cf;
}
