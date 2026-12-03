#include<bits/stdc++.h>
#define N 500005
#define int long long
#define L (p<<1)
#define R (p<<1|1)
#define INF (int)(1e17)
using namespace std;

int c,tt,n,q,a[N],x[N],pre[N],nxt[N],tmp1[N],tmp2[N];
struct tree{
	int l,r,mx,add;
}t1[N<<2],t2[N<<2];
struct node{
	int l,r,add;
};
vector<node> upd1;
vector<node> upd2;

void push_up(tree *t,int p){
	t[p].mx=max(t[L].mx,t[R].mx);
}
void push_down(tree *t,int p){
	if(t[p].add){
		int k=t[p].add;
		t[L].mx+=k;
		t[L].add+=k;
		t[R].mx+=k;
		t[R].add+=k;
		t[p].add=0;
	}
}
void build(tree *t,int p,int l,int r,int *a){
	t[p]=tree{l,r,a[l],0};
	if(l==r) return;
	int mid=l+r>>1;
	build(t,L,l,mid,a);
	build(t,R,mid+1,r,a);
	push_up(t,p);
}
void change(tree *t,int p,int l,int r,int k){
	if(l>r) return;
	if(l<=t[p].l&&t[p].r<=r){
		t[p].mx+=k;
		t[p].add+=k;
		return;
	}
	int mid=t[p].l+t[p].r>>1;
	push_down(t,p);
	if(l<=mid) change(t,L,l,r,k);
	if(r>mid) change(t,R,l,r,k);
	push_up(t,p);
}
int query_l(tree *t,int p,int k){
	if(t[p].l==t[p].r) return t[p].l;
	int mid=t[p].l+t[p].r>>1;
	push_down(t,p);
	if(k<t[L].mx) return query_l(t,L,k);
	else return query_l(t,R,k);
}
int query_r(tree *t,int p,int k){
	if(t[p].l==t[p].r) return t[p].l;
	int mid=t[p].l+t[p].r>>1;
	push_down(t,p);
	if(k<t[R].mx) return query_r(t,R,k);
	else return query_r(t,L,k);
}
int query_mx(tree*t,int p,int l,int r){
	if(l<=t[p].l&&t[p].r<=r) return t[p].mx;
	int ans=-INF,mid=t[p].l+t[p].r>>1;
	push_down(t,p);
	if(l<=mid) ans=max(ans,query_mx(t,L,l,r));
	if(r>mid) ans=max(ans,query_mx(t,R,l,r));
	return ans;
}
int solve(int atk,int y,int tim){
	upd1.clear();
	upd2.clear();
	int ans=atk;
	int r=upper_bound(x+1,x+n+1,y)-x,l=r-1;
	change(t2,1,1,n,-pre[l]);
	change(t1,1,1,n,-nxt[r]);
	upd1.push_back(node{1,n,-pre[l]});
	upd2.push_back(node{1,n,-nxt[r]});
	int cnt=0;
	while(1){
		cnt++;
//		printf("ans:%lld\n",ans);
		int pos=query_l(t1,1,ans);
//		printf("posl:%lld\n",pos);
		if(x[pos]-y>tim){
			int tmp=upper_bound(x+1,x+n+1,y+tim)-x-1;
//			printf("ansl:%lld %lld\n",tmp,r);
			ans+=pre[tmp]-pre[r-1];
//			printf("ans:%lld %lld %lld\n",ans,pos,cnt);
			return ans;
		}
		else{
			ans+=pre[pos-1]-pre[r-1];
			change(t1,1,1,n,pre[pos-1]-pre[r-1]);
			upd1.push_back(node{1,n,pre[pos-1]-pre[r-1]});
			r=pos;
			tim-=x[pos]-y;
			y=x[pos];
		}
		pos=query_r(t2,1,ans);
//		printf("posr:%lld\n",pos);
		if(y-x[pos]>tim){
			int tmp=lower_bound(x+1,x+n+1,y-tim)-x;
			ans+=nxt[tmp]-nxt[l+1];
			return ans;
		}
		else{
			ans+=nxt[l]-nxt[pos];
			change(t2,1,1,n,nxt[pos+1]-nxt[l+1]);
			upd2.push_back(node{1,n,nxt[pos+1]-nxt[l+1]});
			l=pos;
			tim-=y-x[pos];
			y=x[pos];
		}
		if(tim==0) return ans;
	}
	return ans;
}

signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
//	freopen("brave1.in","r",stdin);
//	freopen("brave1_my.out","w",stdout);
	scanf("%lld%lld",&c,&tt);
	while(tt--){
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		a[n+1]=0;
		for(int i=1;i<=n;i++){
			pre[i]=pre[i-1]+a[i];
			tmp1[i]=a[i]-pre[i-1];
		}
		for(int i=n;i>=1;i--){
			nxt[i]=nxt[i+1]+a[i];
			tmp2[i]=a[i]-nxt[i+1];
		}
		for(int i=1;i<=n;i++){
			scanf("%lld",&x[i]);
		}
		x[n+1]=INF;
		x[0]=-INF;
		tmp1[0]=tmp1[n+1]=-INF;
		tmp2[0]=tmp2[n+1]=-INF;
		build(t1,1,0,n+1,tmp1);
		build(t2,1,0,n+1,tmp2);
//		printf("12220915\n");
		for(int i=1;i<=q;i++){
			int atk,y,tim;
			scanf("%lld%lld%lld",&atk,&y,&tim);
			printf("%lld ",solve(atk,y,tim));
			for(node p:upd1){
				change(t1,1,p.l,p.r,-p.add);
			}
			for(node p:upd2){
				change(t2,1,p.l,p.r,-p.add);
			}
		}
		puts("");
	}
	return 0;
}