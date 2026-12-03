#include<bits/stdc++.h> 
using namespace std;
#define int long long
#define lc (idx<<1)
#define rc (idx<<1|1)
constexpr int N=5e5+10,D=1e9+1;
int a[N],x[N],pre[N];
int n,q;
struct Tree{
	int tree[N<<2];
	void pushup(int idx){
		tree[idx]=max(tree[lc],tree[rc]);
	}
	void build(int l,int r,int idx,bool f){
		if(l==r){
			if(!f)
				tree[idx]=a[l]-pre[l-1];
			else tree[idx]=a[l]+pre[l];
			return;
		}
		int mid=(l+r)>>1;
		build(l,mid,lc,f);
		build(mid+1,r,rc,f);
		pushup(idx);
	}
	int query(int l,int r,int idx,int val,int L,int R){
		if(L<=l&&r<=R){
			if(tree[idx]<=val)return 99824435;
			if(l==r)return l;
			int mid=(l+r)>>1;
			if(tree[lc]>val)return query(l,mid,lc,val,L,R);
			else return query(mid+1,r,rc,val,L,R);
		}
		int mid=(l+r)>>1;
		int lft,rgh;
		if(L<=mid)lft=query(l,mid,lc,val,L,R);
		if(R<=mid)return lft;
		if(R>mid)rgh=query(mid+1,r,rc,val,L,R);
		if(L>mid)return rgh;
		return min(lft,rgh);
	}
	int query2(int l,int r,int idx,int val,int L,int R){
		if(L<=l&&r<=R){
			if(tree[idx]<=val)return -1;
			if(l==r)return l;
			int mid=(l+r)>>1;
			if(tree[rc]>val)return query2(mid+1,r,rc,val,L,R);
			else return query2(l,mid,lc,val,L,R);
		}
		int mid=(l+r)>>1;
		int lft,rgh;
		if(L<=mid)lft=query2(l,mid,lc,val,L,R);
		if(R<=mid)return lft;
		if(R>mid)rgh=query2(mid+1,r,rc,val,L,R);
		if(L>mid)return rgh;
		return max(lft,rgh);
	}
	void clear(int l,int r,int idx){
		if(l==r){
			tree[idx]=0;
			return;
		}
		int mid=(l+r)>>1;
		clear(l,mid,lc);
		clear(mid+1,r,rc);
		pushup(idx);
	}
}tr1,tr2;
int nxt(int val,int bg){
	int idx=tr1.query(1,n,1,val-pre[bg-1],bg,n);
	if(idx>n)return n+1;
	return idx;
}
int fndr(int val,int now){
	return upper_bound(x+now,x+n+1,val+x[now])-x-1;
}
int lst(int val,int bg){
	int idx=tr2.query2(1,n,1,val+pre[bg],1,bg);
	if(idx<0)return 0;
	return idx;
}
int fndl(int val,int now){
	return lower_bound(x+1,x+now+1,x[now]-val)-x;
}
int cnt;
void solve(){
//	cnt++;
	scanf("%lld%lld",&n,&q);
	for(int i=1;i<=n;i++)scanf("%lld",a+i),pre[i]=pre[i-1]+a[i];
	for(int i=1;i<=n;i++)scanf("%lld",x+i),x[i]+=D;
//if(cnt==72){
//	printf("%lld %lld\n",n,q);
//	for(int i=1;i<=n;i++)printf("%lld ",a[i]);
//	puts("");
//	for(int i=1;i<=n;i++)printf("%lld ",x[i]-D);
//	puts("");}
	x[n+1]=x[n];
	pre[n+1]=pre[n];
	x[0]=x[1];
	tr1.build(1,n,1,0);
	tr2.build(1,n,1,1);
	while(q--){
		int b,y,r;
		int L,R;
		scanf("%lld%lld%lld",&b,&y,&r);
//		if(cnt==72)
//		printf("%lld %lld %lld\n",b,y,r);
		y+=D;
		int now=lower_bound(x+1,x+n+1,y)-x;
		if(r<x[now]-y){
			printf("%lld ",b);
			continue;
		}
		L=now-1,R=now;
		r-=(x[now]-y);
		y=x[now];
		int fac=1;
		if(b>=a[now]){
			b+=a[now];
			R++;
		}
		else fac=-fac;
		while(r>0){
			if(a[L]>b&&a[R]>b)break;
			if(fac>0){
				if(R>n)break;
				int ind=nxt(b,R);//ind cannot be beat!!!
				if(r<x[ind]-y){
					if(r<x[R]-y)break;
					int tmp=fndr(r-(x[R]-y),R);
					b+=pre[tmp]-pre[R-1];
					break;
				}
				if(ind==n+1){
					b+=pre[n]-pre[R-1];
					break;
				}
				r-=(x[ind]-y);
				y=x[ind];
				b+=pre[ind-1]-pre[R-1];
				R=ind;
				now=ind;
				fac=-fac;
			}
			if(fac<0){
				if(L<1)break;
				int ind=lst(b,L);
				if(r<y-x[ind]){
					if(r<y-x[L])break;
					int tmp=fndl(r-(y-x[L]),L);
					b+=pre[L]-pre[tmp-1];
					break;
				}
				if(ind==0){
					b+=pre[L];
					break;
				}
				r-=(y-x[ind]);
				y=x[ind];
				b+=pre[L]-pre[ind];
				L=ind;
				now=ind;
				fac=-fac;
			}
		}
//		if(b<0)exit(0);
		printf("%lld ",b);
	}
//	if(cnt==72)exit(0);
	puts("");
	for(int i=1;i<=n;i++)pre[i]=a[i]=x[i]=0;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	scanf("%lld%lld",&c,&t);
	while(t--)solve();
}
//baoli is 100pts???
// turn <= log max{a_i}!
/*
0 1
3 6
30 30 30
-1 0 1
11 1000000000 2147483649
11 1000000000 1000000000000000
12 1000000000 1
12 1000000000 1000
12 1000000000 1001
12 1000000000 2147483647
*/
