#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+100;
int n,q,a[N],x[N];ll pre[N];
struct SGT{
#define ls (rt<<1)
#define rs (rt<<1|1)
	struct node{
		ll mx,add;
	}t[N*4];
	void pushup(int rt){
		t[rt].mx=max(t[ls].mx,t[rs].mx);
	}
	void pushadd(int rt,ll k){
		t[rt].mx+=k,t[rt].add+=k;
	}
	void pushdown(int rt){
		if(t[rt].add){
			pushadd(ls,t[rt].add);
			pushadd(rs,t[rt].add);
			t[rt].add=0;
		}
	}
	void update(int rt,int l,int r,int L,int R,ll k){
		if(L>R)return;
		if(L<=l&&R>=r)return pushadd(rt,k);
		int mid=(l+r)/2;pushdown(rt);
		if(L<=mid)update(ls,l,mid,L,R,k);
		if(R>mid)update(rs,mid+1,r,L,R,k);
		pushup(rt);
	}
	int querysuf(int rt,int l,int r,int L,int R,ll k){
		if(L>R)return -1;
		if(t[rt].mx<=k)return -1;
		if(l==r)return l;
		int mid=(l+r)/2,res=-1;pushdown(rt);
		if(L<=mid)res=querysuf(ls,l,mid,L,R,k);
		if(R>mid&&res==-1)res=querysuf(rs,mid+1,r,L,R,k);
		return res;
	}
	int querypre(int rt,int l,int r,int L,int R,ll k){
		if(L>R)return -1;
		if(t[rt].mx<=k)return -1;
		if(l==r)return l;
		int mid=(l+r)/2,res=-1;pushdown(rt);
		if(R>mid)res=querypre(rs,mid+1,r,L,R,k);
		if(L<=mid&&res==-1)res=querypre(ls,l,mid,L,R,k);
		return res;
	}
	void build1(int rt,int l,int r){
		t[rt].add=0;
		if(l==r)return t[rt].mx=a[l]+pre[l],void();
		int mid=(l+r)/2;
		build1(ls,l,mid),build1(rs,mid+1,r),pushup(rt);
	}
	void build2(int rt,int l,int r){
		t[rt].add=0;
		if(l==r)return t[rt].mx=a[l]-pre[l-1],void();
		int mid=(l+r)/2;
		build2(ls,l,mid),build2(rs,mid+1,r),pushup(rt);
	}
#undef ls
#undef rs
}t1,t2;//pre,suf
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int _;scanf("%*d %d",&_);
	while(_--){
		scanf("%d %d",&n,&q);
		for(int i=1;i<=n;i++)scanf("%d",&a[i]);
		for(int i=1;i<=n;i++)scanf("%d",&x[i]);
		for(int i=1;i<=n;i++)pre[i]=pre[i-1]+a[i];
		t1.build1(1,1,n),t2.build2(1,1,n);
		for(int i=1;i<=q;i++){
			ll b,pos,fr=1;ll t;scanf("%lld %lld %lld",&b,&pos,&t);
			if(pos>x[n]){printf("%lld ",b);continue;}
			int l=lower_bound(x+1,x+n+1,pos)-x-1,r=lower_bound(x+1,x+n+1,pos)-x;
			bool fl=0;
			for(int i=1;i<=40;i++){
				if(fr==1){
					if(r>n)break;
					t2.update(1,1,n,1,n,pre[r-1]);
					int fnd=t2.querysuf(1,1,n,r,n,b);
					t2.update(1,1,n,1,n,-pre[r-1]);
					if(fnd==-1){
						if(x[n]-pos<=t){
							printf("%lld ",b+pre[n]-pre[r-1]);
						}else{
							int L=r,R=n,res=-1;
							while(L<=R){
								int mid=(L+R)/2;
								if(x[mid]-pos<=t)res=mid,L=mid+1;
								else R=mid-1;
							}
							if(res==-1)printf("%lld ",b);
							else printf("%lld ",b+pre[res]-pre[r-1]);
						}
						fl=1;
						break;
					}
					if(x[fnd]-pos>t){
						int L=r,R=fnd-1,res=-1;
						while(L<=R){
							int mid=(L+R)/2;
							if(x[mid]-pos<=t)res=mid,L=mid+1;
							else R=mid-1;
						}
						if(res==-1)printf("%lld ",b);
						else printf("%lld ",b+pre[res]-pre[r-1]);
						fl=1;
						break;
					}
					l=min(l,fnd),r=max(r,fnd),b+=pre[fnd-1]-pre[r-1],t-=abs(x[fnd]-pos),pos=x[fnd],fr=-1;
				}else{
					if(l<1)break;
					t1.update(1,1,n,1,n,-pre[l]);
					int fnd=t1.querypre(1,1,n,1,l,b);
					t1.update(1,1,n,1,n,pre[l]);
					if(fnd==-1){
						if(pos-x[1]<=t){
							printf("%lld ",b+pre[l]);
						}else{
							int L=1,R=l,res=-1;
							while(L<=R){
								int mid=(L+R)/2;
								if(pos-x[mid]<=t)res=mid,R=mid-1;
								else L=mid+1;
							}
							if(res==-1)printf("%lld ",b);
							else printf("%lld ",b+pre[l]-pre[res-1]);
						}
						fl=1;
						break;
					}
					if(pos-x[fnd]>t){
						int L=fnd+1,R=l,res=-1;
						while(L<=R){
							int mid=(L+R)/2;
							if(pos-x[mid]<=t)res=mid,R=mid-1;
							else L=mid+1;
						}
						if(res==-1)printf("%lld ",b);
						else printf("%lld ",b+pre[l]-pre[res-1]);
						fl=1;
						break;
					}
					l=min(l,fnd),r=max(r,fnd),b+=pre[l]-pre[fnd],t-=abs(pos-x[fnd]),pos=x[fnd],fr=1;
				}
			}
			if(!fl)printf("%lld ",b);
		}
		printf("\n");
	}
}