#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+5;
int n,q;
ll a[N],x[N],sum[N],val[N];
inline ll read() {
	ll x=0,f=1; char ch=getchar();
	while (ch>'9'||ch<'0') {if (ch=='-') f=-1; ch=getchar();}
	while (ch<='9'&&ch>='0') {x=x*10+ch-48; ch=getchar();}
	return x*f;
}
struct Seg {
	struct Node {int l,r; ll mx,lzy;}tree[N<<2];
	inline void pushup(int p) {tree[p].mx=max(tree[p*2].mx,tree[p*2+1].mx);}
	inline void build(int p,int l,int r) {
		tree[p].l=l,tree[p].r=r,tree[p].lzy=0;
		if (l==r) {tree[p].mx=val[l]; return ;}
		int mid=(l+r)>>1;
		build(p*2,l,mid); build(p*2+1,mid+1,r);
		pushup(p);
	}
	inline void pushdown(int p) {
		tree[p*2].mx+=tree[p].lzy,tree[p*2].lzy+=tree[p].lzy;
		tree[p*2+1].mx+=tree[p].lzy,tree[p*2+1].lzy+=tree[p].lzy;
		tree[p].lzy=0;
	}
	inline void modify(int p,int l,int r,ll k) {
		if (l<=tree[p].l&&tree[p].r<=r) {tree[p].mx+=k,tree[p].lzy+=k; return ;}
		int mid=(tree[p].l+tree[p].r)>>1; pushdown(p);
		if (l<=mid) modify(p*2,l,r,k);
		if (r>mid) modify(p*2+1,l,r,k);
		pushup(p);
	}
	inline int queryR(int p,int l,int r,ll x) {
		if (tree[p].mx<=x) return n+1;
		if (tree[p].l==tree[p].r) return tree[p].l;
		int mid=(tree[p].l+tree[p].r)>>1; pushdown(p);
		if (l>mid) return queryR(p*2+1,l,r,x);
		if (r<=mid) return queryR(p*2,l,r,x);
		int resl=queryR(p*2,l,r,x);
		if (resl!=n+1) return resl;
		return queryR(p*2+1,l,r,x);
	}
	inline int queryL(int p,int l,int r,ll x) {
		if (tree[p].mx<=x) return 0;
		if (tree[p].l==tree[p].r) return tree[p].l;
		int mid=(tree[p].l+tree[p].r)>>1; pushdown(p);
		if (l>mid) return queryL(p*2+1,l,r,x);
		if (r<=mid) return queryL(p*2,l,r,x);
		int resr=queryL(p*2+1,l,r,x);
		if (resr!=0) return resr;
		return queryL(p*2,l,r,x);
	}
}T1,T2;
int main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int ID=read(),T=read();
	while (T--) {
		n=read(),q=read(); sum[0]=0;
		for (int i=1;i<=n;i++) a[i]=read(),sum[i]=sum[i-1]+a[i];
		for (int i=1;i<=n;i++) x[i]=read();
		for (int i=1;i<=n;i++) val[i]=a[i]-sum[i-1];
		T1.build(1,1,n);
		for (int i=n;i>=1;i--) val[i]=a[i]-(sum[n]-sum[i]);
		T2.build(1,1,n); ll now,pos,t,res;
		while (q--) {
			now=read(),pos=read(),t=read();
			int l,r,R=upper_bound(x+1,x+n+1,pos)-x,L=R-1;
			bool flg=1;
			t-=(x[R]-pos); ll p;
			while (t>=0) {
				if (flg) {
					if (R>n) break;
					T1.modify(1,1,n,sum[R-1]);
					int nxt=T1.queryR(1,R,n,now)-1;
					T1.modify(1,1,n,-sum[R-1]);
					l=R,r=nxt,p=-1;// cout<<nxt<<"\n";
					while (l<=r) {
						int mid=(l+r)>>1;
						if ((x[mid]-x[R])<=t) p=mid,l=mid+1;
						else r=mid-1;
					}
					if (p!=-1) now+=(sum[p]-sum[R-1]);
					if (nxt==n) break;
					t-=((x[nxt+1]-x[R])+(x[nxt+1]-x[L])),R=nxt+1,flg=0;
				}
				else {
					if (L<1) break;
					T2.modify(1,1,n,(sum[n]-sum[L]));
					int nxt=T2.queryL(1,1,L,now)+1;
					T2.modify(1,1,n,-(sum[n]-sum[L]));
					l=nxt,r=L,p=-1; //cout<<nxt<<"\n";
					while (l<=r) {
						int mid=(l+r)>>1;
						if ((x[L]-x[mid])<=t) p=mid,r=mid-1;
						else l=mid+1;
					}
					if (p!=-1) now+=(sum[L]-sum[p-1]);
					if (nxt==1) break;
					t-=((x[L]-x[nxt-1])+(x[R]-x[nxt-1])),L=nxt-1,flg=1;
				}
				if (L>=1&&R<=n&&now<a[R]&&now<a[L]) break;
			}
			printf("%lld ",now);
		}
		printf("\n");
	}
	return 0;
}