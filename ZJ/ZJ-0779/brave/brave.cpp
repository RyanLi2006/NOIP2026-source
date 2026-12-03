#include<bits/stdc++.h>
#define int long long
#define fi first
#define se second
using namespace std;
typedef long long LL;
const int maxn=5e5+5;
int T,n,Q;
LL ans,suml[maxn],sumr[maxn];
struct node{
	int x,y;
}a[maxn];
struct SegmentTree{
	struct node{
		LL Max,lt;
		int l,r;
	}tree[maxn*4];
	int ls(int x){return x<<1;}
	int rs(int x){return x<<1|1;}
	void apply(int root,LL k){
		tree[root].Max+=k;
		tree[root].lt+=k;
	}
	void pushup(int root){
		tree[root].Max=max(tree[ls(root)].Max,tree[rs(root)].Max);
	}
	void pushdown(int root){
		if(tree[root].lt){
			apply(ls(root),tree[root].lt);
			apply(rs(root),tree[root].lt);
			tree[root].lt=0;
		}
	}
	void build(int root,int l,int r){
		tree[root].l=l,tree[root].r=r,tree[root].lt=0;
		if(l==r){tree[root].Max=a[l].y;return;}
		int mid=(l+r)>>1;
		build(ls(root),l,mid);
		build(rs(root),mid+1,r);
		pushup(root);
	}
	void update(int root,int l,int r,LL k){
		if(l<=tree[root].l&&tree[root].r<=r){apply(root,k);return;}
		pushdown(root);
		if(tree[ls(root)].r>=l)update(ls(root),l,r,k);
		if(tree[rs(root)].l<=r)update(rs(root),l,r,k);
		pushup(root);
	}
	LL query(int root,int l,int r){
		if(l<=tree[root].l&&tree[root].r<=r)return tree[root].Max;
		pushdown(root);
		LL now=LLONG_MIN;
		if(tree[ls(root)].r>=l)now=max(now,query(ls(root),l,r));
		if(tree[rs(root)].l<=r)now=max(now,query(rs(root),l,r));
		return now;
	}
}segl,segr;
LL read(){
	LL ret=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-f;ch=getchar();}
	while('0'<=ch&&ch<='9')ret=(ret<<1)+(ret<<3)+(ch&15),ch=getchar();
	return ret*f;
}
int find(int x){
	int l=1,r=n,ret=n+1;
	while(l<=r){
		int mid=(l+r)>>1;
		if(a[mid].x>=x)ret=mid,r=mid-1;
		else l=mid+1;
	}
	return ret;
}
int findR(LL x){
	int l=1,r=n,ret=n+1;
	while(l<=r){
		int mid=(l+r)>>1;
		if(a[mid].x>x)ret=mid,r=mid-1;
		else l=mid+1;
	}
	return ret;
}
int findL(LL x){
	int l=1,r=n,ret=0;
	while(l<=r){
		int mid=(l+r)>>1;
		if(a[mid].x<x)ret=mid,l=mid+1;
		else r=mid-1;
	}
	return ret;
}
int findl(int id,LL y){
	int l=id,r=n,ret=n+1;
	segl.update(1,id,n,suml[id-1]);
	while(l<=r){
		int mid=(l+r)>>1;
		if(segl.query(1,id,mid)>y)ret=mid,r=mid-1;
		else l=mid+1;
	}
	segl.update(1,id,n,-suml[id-1]);
	return ret;
}
int findr(int id,LL y){
	int l=1,r=id,ret=0;
//	printf("%lld\n",sumr[id+1]);
//	for(int i=1;i<=id;i++)printf("%lld ",segr.query(1,i,i));
//	putchar('\n');
	segr.update(1,1,id,sumr[id+1]);
//	for(int i=1;i<=id;i++)printf("%lld ",segr.query(1,i,i));
//	putchar('\n');
	while(l<=r){
		int mid=(l+r)>>1;
		if(segr.query(1,mid,id)>y)ret=mid,l=mid+1;
		else r=mid-1;
	}
	segr.update(1,1,id,-sumr[id+1]);
	return ret;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int zyc_rp=read();
	T=read();
	while(T--){
		n=read(),Q=read();suml[0]=sumr[n+1]=0;
		for(int i=1;i<=n;i++)a[i].y=read();
		for(int i=1;i<=n;i++)a[i].x=read();
		segl.build(1,1,n);segr.build(1,1,n);
		for(int i=1;i<=n;i++)suml[i]=suml[i-1]+a[i].y,segl.update(1,i,i,-suml[i-1]);
		for(int i=n;i>=1;i--)sumr[i]=sumr[i+1]+a[i].y,segr.update(1,i,i,-sumr[i+1]);
//		for(int i=1;i<=n;i++)printf("%lld %lld\n",segl.query(1,i,i),segr.query(1,i,i));
		while(Q--){
			int y=read(),x=read(),id=find(x);LL t=read();ans=y;
			if(id<=n){
				int nxt=min(findR(x+t),findl(id,y));
				ans+=(LL)suml[nxt-1]-suml[id-1];
//				printf("%d nxt:%d %d %d\n",a[nxt].x,nxt,findR(x+t),findl(id,y));
				if(id>1&&nxt<=n&&t>=(a[nxt].x-x)*2){
					t-=(a[nxt].x-x)*2;
					int pre=max(findL(x-t),findr(id-1,ans));
//					printf("%lld pre:%d %d %d\n",t,pre,findL(x-t),findr(id-1,ans));
					ans+=(LL)sumr[pre+1]-sumr[id];
				}
			}
			printf("%lld",ans);
			if(Q)putchar(' ');
//			printf("%lld\n",ans);
		}
		putchar('\n');
	}
	zyc_rp++;
	return 0;
}