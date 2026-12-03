#include <bits/stdc++.h>
#define ls(p) (p<<1)
#define rs(p) (p<<1|1)
using namespace std;
typedef long long LL;
LL c,t,n,q,a[500005],s[500005],h[500005],x[500005],b,ly,ry,r,ld,rd,tree[2000005],L,R,mid;
bool f;
void pushUp(int p) {tree[p]=max(tree[ls(p)],tree[rs(p)]);}
void build(int p,int pl,int pr) {
	if(pl==pr) {tree[p]=h[pl];return;}
	int mid=pl+((pr-pl)>>1);
	build(ls(p),pl,mid);
	build(rs(p),mid+1,pr);
	pushUp(p);
}
LL query(int L,int R,int p,int pl,int pr) {
	if(L<=pl&&pr<=R) {return tree[p];}
	int mid=pl+((pr-pl)>>1);
	LL res=LLONG_MIN;
	if(L<=mid) res=max(res,query(L,R,ls(p),pl,mid));
	if(R>mid) res=max(res,query(L,R,rs(p),mid+1,pr));
	return res;
}
int main(void) {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--) {
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;++i) scanf("%lld",&a[i]),s[i]=s[i-1]+a[i],h[i]=a[i]-s[i-1];
		for(int i=1;i<=n;++i) scanf("%lld",&x[i]);
		build(1,1,n);
		while(q--) {
			scanf("%lld%lld%lld",&b,&ly,&r);
			ld=lower_bound(x+1,x+n+1,ly)-x-1,rd=ld+1,ry=ly;
			while(true) {
				L=ld,R=n;
				while(L<R) {
					mid=(L+R+1)>>1;
					if(mid>=ld+1&&b>=query(ld+1,mid,1,1,n)+s[ld]&&x[mid]-ry<=r) L=mid;
					else R=mid-1;
				}
				b+=s[L]-s[ld];
				if(L==n||x[ld+1]-ry>r) break;
				ly=x[L],r-=ly-ry,ld=L;
				if(L>ld) f=false;
				else f=true;
				L=1,R=rd;
				while(L<R) {
					mid=(L+R)>>1;
					if(mid<=rd-1&&b>=query(mid,rd-1,1,1,n)+s[mid-1]&&ly-x[mid]<=r) R=mid;
					else L=mid+1;
				}
				b+=s[rd-1]-s[L-1],ry=x[L],r-=ly-ry,rd=L;
				if(R==1||ly-x[rd-1]>r) break;
				if(rd<=L&&f) break;
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	return 0;
}
