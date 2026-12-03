#include<bits/stdc++.h>
#define MAXN 500005
#define ll long long
#define lc (rt<<1)
#define rc (rt<<1|1)
#define mid ((l+r)>>1)
int c,t0,n,q,cnt;
int a[MAXN],d[MAXN],vis[MAXN],d1,pos,ed,dir,b,y,t;
//struct node{
//	int l,r;
//	ll sum,max,lazy;
//}tree[MAXN<<2];
//void pushup(int rt){
//	tree[rt].sum=tree[lc].sum+tree[rc].sum;
//	tree[rt].max=std::max(tree[lc].max,tree[rc].max);
//}
//void pushdown(int rt){
//	tree[lc].max=tree[rc].max=tree[rt].lazy=tree[lc].sum=tree[rc].sum=0ll;
//	tree[lc].lazy=tree[rc].lazy=1ll;
//}
//void build(int rt,int l,int r){
//	tree[rt].l=l;
//	tree[rt].r=r;
//	tree[rt].lazy=0ll;
//	if(l==r){
//		tree[rt].max=tree[rt].sum=a[l];
//		return;
//	}
//	build(lc,l,mid);
//	build(rc,mid+1,r);
//	pushup(rt);
//}
//void change(int rt,int L,int R){
//	int l=tree[rt].l,r=tree[rt].r;
//	if(L<=l&&r<=R){
//		tree[rt].max=tree[rt].sum=0ll;
//		tree[rt].lazy=1ll;
//		return;
//	}
//	if(L<=mid)change(lc,L,R);
//	if(R>mid)change(rc,L,R);
//	pushup(rt);
//}
//ll querys(int rt,int L,int R){
//	int l=tree[rt].l,r=tree[rt].r;
//	if(L<=l&&r<=R)return tree[rt].sum;
//	ll ans=0ll;
//	if(tree[rt].lazy)pushdown(rt);
//	if(L<=mid)ans+=querys(lc,L,R);
//	if(R>mid)ans+=querys(rc,L,R);
//	return ans;
//}
//ll querym(int rt,int L,int R){
//	int l=tree[rt].l,r=tree[rt].r;
//	if(L<=l&&r<=R)return tree[rt].max;
//	ll ans=0ll;
//	if(tree[rt].lazy)pushdown(rt);
//	if(L<=mid)ans=std::max(ans,querym(lc,L,R));
//	if(R>mid)ans=std::max(ans,querym(rc,L,R));
//	return ans;
//}
//≤ªª·”√°£ 
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%*d%d",&t);
	while(t--){
		scanf("%d%d",&n,&q);
		for(int i=0;i<2*n;++i)scanf("%*d");
		while(q--)scanf("%d%*d%*d",&b),printf("%d ",b);
		printf("\n");
	}
	return 0;
}
