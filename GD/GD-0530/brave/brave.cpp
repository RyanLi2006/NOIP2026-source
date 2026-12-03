#include<bits/stdc++.h>
using namespace std;
typedef __int128 ll;
typedef pair<int,int> pir;
const ll MAXN=5e5+5,inf=10000000000000000000ull;
int testid,T;
int n,q;
ll x[MAXN],a[MAXN],ps[MAXN],ss[MAXN];
ll read(){
	ll reans=0;char ch=getchar(),w=1;
	while(!isdigit(ch))((ch=='-')?(w=-1):0),ch=getchar();
	while(isdigit(ch)){reans=(reans<<1)+(reans<<3)+(ch^48),ch=getchar();}
	return w==1?reans:-reans;
}
void write(ll x){
	short st[40],tp=0;
	while(x){
		st[++tp]=x%10;
		x/=10;
	}
	while(tp){
		putchar(st[tp]+48);
		--tp;
	}
}
struct SegTree{
	int l,r;
	ll v1,v2;
	ll tag1,tag2;
}t[MAXN<<2];
inline void pushup(int x){
	t[x].v1=max(t[x<<1].v1,t[x<<1|1].v1);
	t[x].v2=max(t[x<<1].v2,t[x<<1|1].v2);
}
inline void addtag1(int x,ll w){
	t[x].tag1+=w;
	t[x].v1+=w*(t[x].r-t[x].l+1);
}
inline void addtag2(int x,ll w){
	t[x].tag2+=w;
	t[x].v2+=w*(t[x].r-t[x].l+1);
}
inline void pushdown(int x){
	if(t[x].tag1){
		addtag1(x<<1,t[x].tag1);
		addtag1(x<<1|1,t[x].tag1);
		t[x].tag1=0;
	}
	if(t[x].tag2){
		addtag2(x<<1,t[x].tag2);
		addtag2(x<<1|1,t[x].tag2);
		t[x].tag2=0;
	}
}
inline void bt(int x,int l,int r){
	t[x].l=l,t[x].r=r;
	t[x].tag1=t[x].tag2=0;
	if(l==r){
		t[x].v1=2ll*a[l]-ps[l];
		t[x].v2=2ll*a[l]-ss[l];
		return ;
	}
	int mid=(l+r)>>1;
	bt(x<<1,l,mid);
	bt(x<<1|1,mid+1,r);
	pushup(x);
}
inline void upd1(int x,int l,int r,ll w){
	if(l>r||r>n||l<1)
		return ;
	if(l<=t[x].l&&t[x].r<=r)
		return addtag1(x,w);
	pushdown(x);
	int mid=(t[x].l+t[x].r)>>1;
	if(l<=mid)
		upd1(x<<1,l,r,w);
	if(mid<r)
		upd1(x<<1|1,l,r,w);
	pushup(x);
}
inline void upd2(int x,int l,int r,ll w){
	if(l>r||r>n||l<1)
		return ;
	if(l<=t[x].l&&t[x].r<=r)
		return addtag2(x,w);
	pushdown(x);
	int mid=(t[x].l+t[x].r)>>1;
	if(l<=mid)
		upd2(x<<1,l,r,w);
	if(mid<r)
		upd2(x<<1|1,l,r,w);
	pushup(x);
}
inline int query1(int x,ll w){
	while(t[x].l<t[x].r){
		pushdown(x);
		if(t[x<<1].v1>=w)
			x<<=1;
		else if(t[x<<1|1].v1>=w)
			x=x<<1|1;
		else
			return n+1;
	}
	return t[x].l;
}
inline int query2(int x,ll w){
	while(t[x].l<t[x].r){
		pushdown(x);
		if(t[x<<1|1].v2>=w)
			x=x<<1|1;
		else if(t[x<<1].v2>=w)
			x<<=1;
		else
			return 0;
	}
	return t[x].l;
}
void solve(){
	n=read(),q=read();
	for(int i=1;i<=n;i++){
		a[i]=read();
		ps[i]=ps[i-1]+a[i];
	}
	for(int i=n;i>=1;i--)
		ss[i]=ss[i+1]+a[i];
	x[0]=-inf;
	for(int i=1;i<=n;i++)
		x[i]=read();
	x[n+1]=inf;
	a[0]=a[n+1]=inf;
	bt(1,1,n);
//	cerr<<"t2: ";
//	output2(1);
//	cerr<<"\n";
	for(int i=1;i<=q;i++){
		ll b=read(),y=read(),r=read();
		int L,R;
		if(y>x[n]){
			write(b);
			putchar(' ');
			continue;
		}else if(y<x[1]){
			if(r<x[1]-y){
				write(b),putchar(' ');
				continue;
			}
			r-=x[1]-y;
			if(n==1){
				if(b>=a[1]){
					write(b+a[1]);putchar(' ');}
				else{
					write(b),putchar(' ');}
				continue;
			}
			int p=upper_bound(x+1,x+n+1,x[1]+r)-x-1;
//			cerr<<"got p="<<p<<"\n";
			upd1(1,p+1,p+1,inf);
			write(b+ps[query1(1,b+1)-1]);
			putchar(' ');
			upd1(1,p+1,p+1,-inf);
			continue;
		}
		int k=lower_bound(x+1,x+n+1,y)-x;
		if(r<x[k]-y){
			write(b),putchar(' ');
			continue;
		}
		r-=x[k]-y; // ÏÖÔÚÔÚk 
		int p=upper_bound(x+k+1,x+n+1,x[k]+r)-x-1;
		upd1(1,1,k-1,-inf);
		upd1(1,p+1,p+1,inf);
		int pp=query1(1,b-ps[k-1]+1);
//		cerr<<"got right pp="<<pp<<"\n"; 
		upd1(1,1,k-1,inf);
		upd1(1,p+1,p+1,-inf);
		ll d=ps[pp-1]-ps[k-1];
		b+=d;
		if(pp>n){
			write(b),putchar(' ');
			continue;
		}
		r-=x[pp]-x[k];
		R=pp;
		L=k-1;
		if(x[R]-x[L]>r){
			write(b),putchar(' ');
			continue;
		}
		r-=x[R]-x[L];
//		cerr<<"after right round, we go to "<<L<<", got left=";
		p=lower_bound(x+1,x+L+1,x[L]-r)-x;
//		cerr<<p<<"\n";
		upd2(1,p-1,p-1,inf);
		upd2(1,L+1,n,-inf);
//		cerr<<"now t: ";
//		output2(1);
//		cerr<<"\n";
//		cerr<<"b-ss+1="<<b-ss[L]+1<<"\n";
		pp=query2(1,b-ss[L+1]+1);
//		cerr<<"we can attack to "<<pp<<"\n";
		upd2(1,p-1,p-1,-inf);
		upd2(1,L+1,n,inf);
		d=ss[pp+1]-ss[L+1];
		b+=d;
		if(pp<1){
			write(b),putchar(' ');
			continue;
		}
		r-=x[L]-x[pp];
		L=pp;
//		cerr<<"now b="<<b<<", L="<<L<<", R="<<R<<", r="<<r<<"\n";
		while(1){
			if(x[R]-x[L]>r)
				break;
			r-=x[R]-x[L];
//			cerr<<"L="<<L<<", R="<<R<<", r="<<r<<"\n";
			int p=upper_bound(x+R,x+n+1,x[R]+r)-x-1;
			upd1(1,p+1,p+1,inf);
			upd1(1,1,R-1,-inf);
			int pp=query1(1,b-ps[R-1]+1);
			upd1(1,p+1,p+1,-inf);
			upd1(1,1,R-1,inf);
			if(pp==R)
				break;
			ll d=ps[pp-1]-ps[R-1];
			b+=d;
			if(pp>n)
				break;
			r-=x[pp]-x[R];
			R=pp;
			
			if(x[R]-x[L]>r)
				break;
			r-=x[R]-x[L];
			p=lower_bound(x+1,x+L+1,x[L]-r)-x;
			upd2(1,p-1,p-1,inf);
			upd2(1,L+1,n,-inf);
			pp=query2(1,b-ss[L+1]+1);
			upd2(1,p-1,p-1,-inf);
			upd2(1,L+1,n,inf);
			d=ss[pp+1]-ss[L+1];
			b+=d;
			if(pp<1)
				break;
			r-=x[L]-x[pp];
			L=pp;
		}
		write(b),putchar(' ');
	}
	putchar('\n');
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	read();
	T=read();
	while(T--)
		solve();
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
