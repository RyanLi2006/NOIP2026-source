#include<bits/stdc++.h>
using namespace std;
#define int long long
#define fi first
#define se second
#define pc putchar
inline int read(){
	int x=0,f=1; char ch=getchar();
	while(!isdigit(ch)){if(ch=='-') f=-1; ch=getchar();}
	while(isdigit(ch)){x=(x<<1)+(x<<3)+(ch^48); ch=getchar();}
	return x*f;
}
const int N=6e5+5;
int c,T;
int n,q;
int a[N],x[N],sum[N];
struct sgt1{
	struct node{
		int l,r;
		int val,add;
	}t[N<<2];
	#define l(p) t[p].l
	#define r(p) t[p].r
	#define val(p) t[p].val
	#define add(p) t[p].add
	inline int ls(int x){return x<<1;}
	inline int rs(int x){return x<<1|1;}
	void pushup(int p){val(p)=val(ls(p))+val(rs(p));}
	void build(int p,int l,int r){
		l(p)=l; r(p)=r; val(p)=add(p)=0;
		if(l==r){
			val(p)=sum[l]; return;
		}
		int mid=(l+r)>>1;
		build(ls(p),l,mid);
		build(rs(p),mid+1,r);
		pushup(p);
	}
	void pushdown(int p){
		if(!add(p)) return;
		val(ls(p))+=add(p)*(r(ls(p))-l(ls(p))+1); add(ls(p))+=add(p);
		val(rs(p))+=add(p)*(r(rs(p))-l(rs(p))+1); add(rs(p))+=add(p);
		add(p)=0;
	}
	void update(int p,int l,int r,int k){
		if(l<=l(p)&&r(p)<=r){
			val(p)+=k*(r(p)-l(p)+1); add(p)+=k; return;
		}
		pushdown(p);
		int mid=(l(p)+r(p))>>1;
		if(l<=mid) update(ls(p),l,r,k);
		if(mid<r) update(rs(p),l,r,k);
		pushup(p);
	}
	int query(int p,int id){
		if(l(p)==r(p)) return val(p);
		pushdown(p);
		int mid=(l(p)+r(p))>>1;
		if(id<=mid) return query(ls(p),id);
		else return query(rs(p),id);
	}
	#undef val
}t1,t3;
struct sgt2{
	struct node{
		int l,r;
		int mx,add;
	}t[N<<2];
	#define mx(p) t[p].mx
	inline int ls(int x){return x<<1;}
	inline int rs(int x){return x<<1|1;}
	void pushup(int p){mx(p)=max(mx(ls(p)),mx(rs(p)));}
	void build(int p,int l,int r,int op){
		l(p)=l; r(p)=r; mx(p)=add(p)=0;
		if(l==r){
			mx(p)=(op==1?sum[l+1]-2*sum[l]:sum[l-1]-2*sum[l]); return;
		}
		int mid=(l+r)>>1;
		build(ls(p),l,mid,op);
		build(rs(p),mid+1,r,op);
		pushup(p);
	}
	void pushdown(int p){
		if(!add(p)) return;
		mx(ls(p))+=add(p); add(ls(p))+=add(p);
		mx(rs(p))+=add(p); add(rs(p))+=add(p);
		add(p)=0;
	}
	void update(int p,int l,int r,int k){
		if(l<=l(p)&&r(p)<=r){
			mx(p)+=k; add(p)+=k; return; 
		}
		pushdown(p);
		int mid=(l(p)+r(p))>>1;
		if(l<=mid) update(ls(p),l,r,k);
		if(mid<r) update(rs(p),l,r,k);
		pushup(p);
	}
	int query(int p,int id){
		if(l(p)==r(p)) return mx(p);
		pushdown(p);
		int mid=(l(p)+r(p))>>1;
		if(id<=mid) return query(ls(p),id);
		else return query(rs(p),id);
	}
	int query1(int p,int l,int r,int k){
		//cout<<l(p)<<" "<<r(p)<<" "<<mx(p)<<" "<<k<<endl;
		if(l(p)==r(p)) return mx(p)>k?l(p):-1;
		pushdown(p);
		int mid=(l(p)+r(p))>>1;
		if(l<=mid) if(mx(ls(p))>k) return query1(ls(p),l,r,k);
		if(mid<r) if(mx(rs(p))>k) return query1(rs(p),l,r,k);
		return -1;
	}
	int query2(int p,int l,int r,int k){
		if(l(p)==r(p)) return mx(p)>k?l(p):-1;
		pushdown(p);
		int mid=(l(p)+r(p))>>1;
		if(mid<r) if(mx(rs(p))>k) return query2(rs(p),l,r,k);
		if(l<=mid) if(mx(ls(p))>k) return query2(ls(p),l,r,k);
		return -1;
	}
	#undef l
	#undef r
	#undef mx
	#undef add
}t2,t4;
void solve(){
	n=read(); q=read(); sum[0]=sum[n+1]=0;
	for(int i=1;i<=n;i++) a[i]=read();
	for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
	for(int i=1;i<=n;i++) x[i]=read();
	t1.build(1,1,n); t2.build(1,1,n,1);
	for(int i=n;i>=1;i--) sum[i]=sum[i+1]+a[i];
	t3.build(1,1,n); t4.build(1,1,n,0);
	while(q--){
		int b=read(),y=read(),t=read();
		if(y>x[n]){
			printf("%lld ",b); continue;
		}
		int lstl=1e18,lstr=1e18,ll,lr;
		while(1){
			int l=upper_bound(x+1,x+n+1,y)-x;
			if(lstr!=1e18) l=lr;
			int tmp=(l<=1?0:t1.query(1,l-1)),mxr;
			//cout<<"l="<<l<<" tmp="<<tmp<<endl;
			t1.update(1,l,n,-tmp); t2.update(1,l,n,tmp);
			//for(int i=l;i<=n;i++) cout<<t2.query(1,i)<<" "; puts("");
			//puts("444");
			if(b<a[l]) mxr=l-1;
			else mxr=t2.query1(1,l,n,b);
			//cout<<"mxr="<<mxr<<endl;
			if(mxr==-1){
				//puts("333");
				if(t>=x[n]-y) printf("%lld ",b+t1.query(1,n));
				else{
					int p=upper_bound(x+1,x+n+1,y+t)-x-1;
					if(p==l-1) printf("%lld ",b);
					else printf("%lld ",b+t1.query(1,p));
				}
				t1.update(1,l,n,tmp); t2.update(1,l,n,-tmp); break;
			}
			if(lstl==1e18&&t<=(x[mxr+1]-y)*2||l<=1){
			//	puts("111");
				int p=min(upper_bound(x+1,x+n+1,y+t)-x-1,mxr);
				if(p==l-1) printf("%lld ",b);
				else printf("%lld ",b+t1.query(1,p));
				t1.update(1,l,n,tmp); t2.update(1,l,n,-tmp); break;
			}
			if(t<=2*x[mxr+1]-y-lstl||l<=1){
			//	puts("222");
				int p=min(upper_bound(x+1,x+n+1,y+t)-x-1,mxr);
				if(p==l-1) printf("%lld ",b);
				else printf("%lld ",b+t1.query(1,p));
				t1.update(1,l,n,tmp); t2.update(1,l,n,-tmp); break;
			}
			//printf("111\n");
			t-=x[mxr+1]-y; if(mxr>l-1) b+=t1.query(1,mxr);
			if(lstr==x[mxr+1]){
				printf("%lld ",b);
				break;
			}
			lstr=x[mxr+1]; lr=mxr+1;
			if(lstl!=1e18){t-=x[mxr+1]-lstl; y=lstl;}
			else t-=x[mxr+1]-y;
			t1.update(1,l,n,tmp); t2.update(1,l,n,-tmp);
			//cout<<"right:t="<<t<<" b="<<b<<" y="<<y<<" lstr="<<lstr<<endl;
			int r=l-1,mnl; 
			if(lstl!=1e18) r=ll;
			tmp=t3.query(1,r+1);
			t3.update(1,1,r,-tmp); t4.update(1,1,r,tmp);
			if(b<a[r]) mnl=r+1;
			else mnl=t4.query2(1,1,r,b);
			//cout<<"mnl="<<mnl<<endl;
			if(mnl==-1){
				//cout<<"y="<<y<<" x[1]="<<x[1]<<endl;
				if(t>=y-x[1]) printf("%lld ",b+t3.query(1,1));
				else{
					int p=lower_bound(x+1,x+n+1,y-t)-x;
					//cout<<"p="<<p<<endl;
					if(p==r+1) printf("%lld ",b);
					else printf("%lld ",b+t3.query(1,p));
				}
				t3.update(1,1,r,tmp); t4.update(1,1,r,-tmp); break;
			}
			if(lstr==1e18&&t<=(y-x[mnl-1])*2||r>=n){
				int p=max(lower_bound(x+1,x+n+1,y-t)-x,mnl);
				if(p==r+1) printf("%lld ",b);
				else printf("%lld ",b+t3.query(1,p));
				t3.update(1,1,r,tmp); t4.update(1,1,r,-tmp); break;	
			}
			if(t<=y+lstr-2*x[mnl-1]||r>=n){
				int p=max(lower_bound(x+1,x+n+1,y-t)-x,mnl);
				if(p==r+1) printf("%lld ",b);
				else printf("%lld ",b+t3.query(1,p));
				t3.update(1,1,r,tmp); t4.update(1,1,r,-tmp); break;	
			}
			t-=y-x[mnl-1]; if(mnl<r+1) b+=t3.query(1,mnl); 
			if(lstl==x[mnl-1]){
				printf("%lld ",b);
				break;
			}
			lstl=x[mnl-1]; ll=mnl-1;
			if(lstr!=1e18){t-=lstr-x[mnl-1]; y=lstr;}
			else t-=y-x[mnl-1];
			t3.update(1,1,r,tmp); t4.update(1,1,r,-tmp);
			//cout<<"left:t="<<t<<" b="<<b<<" y="<<y<<" lstl="<<lstl<<endl;
		}
	}
	for(int i=0;i<=n;i++) a[i]=x[i]=sum[i]=0;
	printf("\n");
}
signed main(){
	//freopen("1.in","r",stdin);
	//freopen("1.out","w",stdout);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read(); T=read();
	while(T--) solve();
	return 0;
}
/*
139

6 6
8 8 1 8 1 1
-6 -4 -2 0 2 4
6 -3 1
6 -3 1
6 -3 2
5 -3 1000
6 -3 1000
7 -3 1000

.out:
7 7 7 18 18 18 
.ans:
7 7 7 6 7 18
*/
