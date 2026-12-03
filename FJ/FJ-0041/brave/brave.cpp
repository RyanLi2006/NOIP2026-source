#include<bits/stdc++.h>
constexpr int rSiz=1<<21;
char rBuf[rSiz],*p1=rBuf,*p2=rBuf;
#define gc() (p1==p2&&(p2=(p1=rBuf)+fread(rBuf,1,rSiz,stdin),p1==p2)?EOF:*p1++)
template<class T>void rd(T&x){
	char ch=gc();bool o=0;
	for(;ch<'0'||ch>'9';ch=gc())
		if(ch=='-')o=1;
	for(x=0;ch>='0'&&ch<='9';ch=gc())
		x=(x<<1)+(x<<3)+(ch^48);
	if(o)x=-x;
}
int O;
constexpr int _=5e5+5;
int n,q,a[_];
long long b[_],c[_];
#define mid ((l+r)>>1)
long long t1[_<<2],t0[_<<2];
void Bld(int x,int l,int r){
	if(l==r){
		t1[x]=a[l]+b[l];
		t0[x]=a[l]-b[l-1];
		return;
	}
	Bld(x<<1,l,mid);
	Bld(x<<1|1,mid+1,r);
	t1[x]=std::max(t1[x<<1],t1[x<<1|1]);
	t0[x]=std::max(t0[x<<1],t0[x<<1|1]);
}
int Qry1(int x,int l,int r,int L,int R,long long v){
	if(L>R||t1[x]<=v)return -1;
	if(l==r)return l;
	int pos=-1;
	if(R>mid)pos=Qry1(x<<1|1,mid+1,r,L,R,v);
	if(pos>=0)return pos;
	if(L<=mid)pos=Qry1(x<<1,l,mid,L,R,v);
	return pos;
}
int Qry0(int x,int l,int r,int L,int R,long long v){
	if(L>R||t0[x]<=v)return -1;
	if(l==r)return l;
	int pos=-1;
	if(L<=mid)pos=Qry0(x<<1,l,mid,L,R,v);
	if(pos>=0)return pos;
	if(R>mid)pos=Qry0(x<<1|1,mid+1,r,L,R,v);
	return pos;
}
void Diving1(){
	rd(n),rd(q);
	for(int i=1;i<=n;++i)rd(a[i]),b[i]=b[i-1]+a[i];
	Bld(1,1,n);
	c[0]=-1e18;c[n+1]=1e18;
	for(int i=1;i<=n;++i)rd(c[i]);
	for(int p;q;--q){
		long long x,T;rd(x),rd(p),rd(T);
		int l,r;l=std::lower_bound(c+1,c+n+1,p)-c;
		if(l>n){
			printf("%lld%c",x," \n"[q==1]);
			continue;
		}
		r=l;--l;
		// printf("%d %d\n",l,r);
		int cnt=0;
		for(int o=0;T>0&&cnt<2;o^=1){
			if(o){
				int u=Qry1(1,1,n,1,l,x+b[l]);
				if(u<0)u=0;
				// printf("%lld %d\n",x,u);
				if(u<l)cnt=0;
				if(p-c[u]<=T){
					T-=p-c[u];
					p=c[u];
					x+=b[l]-b[u];
					l=u;
				}
				else{
					u=std::lower_bound(c+1,c+n+1,p-T)-c;
					if(u<=l)x+=b[l]-b[u-1],l=u;
					T=0;
				}
			}
			else{
				int u=Qry0(1,1,n,r,n,x-b[r-1]);
				if(u<0)u=n+1;
				// printf("%lld %d\n",x,u);
				if(u>r)cnt=0;
				if(c[u]-p<=T){
					T-=c[u]-p;
					p=c[u];
					x+=b[u-1]-b[r-1];
					r=u;
				}
				else{
					u=std::upper_bound(c+1,c+n+1,p+T)-c-1;
					if(u>=r)x+=b[u]-b[r-1],r=u;
					T=0;
				}
			}
			++cnt;
		}
		printf("%lld%c",x," \n"[q==1]);
	}
}
#define fio(x) freopen(x ".in","r",stdin);freopen(x ".out","w",stdout);
int main(){
	fio("brave");
	int T;rd(O),rd(T);
	for(;T;--T)Diving1();
}
// 8:56 9:38