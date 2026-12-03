#include <bits/stdc++.h>
using namespace std;
using ll=long long;
const ll inf=1e18;
void chkmin(ll &x,ll y){ if(x>y) x=y; }
void chkmin(int &x,int y){ if(x>y) x=y; }
const int N=5e5+5;
#define lc(x) (x<<1)
#define rc(x) (x<<1|1)
int n,m,a[N],x[N],vis[N],st[N],top;
ll f[N<<2],g[N<<2],s[N<<2],sum[N],dtg[N<<2],cl[N<<2],tg[N<<2],of[N<<2],og[N<<2],os[N<<2];
void pushup(int x){ f[x]=max(f[lc(x)],f[rc(x)]),g[x]=max(g[lc(x)],g[rc(x)]),s[x]=s[lc(x)]+s[rc(x)]; }
void modify(int x,ll k){ f[x]-=k,g[x]+=k,tg[x]+=k; }
void clr(int x){ f[x]=of[x],g[x]=og[x],s[x]=os[x],dtg[x]=tg[x]=0,cl[x]=1; }
void dl(int x){ s[x]=0,f[x]=g[x]=-inf,tg[x]=0,dtg[x]=1; }
void pushdw(int x){
	if(cl[x]) clr(lc(x)),clr(rc(x)),cl[x]=0;
	if(dtg[x]) dl(lc(x)),dl(rc(x)),dtg[x]=0;
	if(tg[x]) modify(lc(x),tg[x]),modify(rc(x),tg[x]),tg[x]=0;
}
void build(int x,int l,int r){
	dtg[x]=cl[x]=tg[x]=0;
	if(l==r) return f[x]=a[l]+a[l]-sum[l],g[x]=a[l]+sum[l],s[x]=a[l],void();
	int mid=l+r>>1; build(lc(x),l,mid),build(rc(x),mid+1,r),pushup(x);
}
void cpy(int x,int l,int r){
	of[x]=f[x],og[x]=g[x];
	os[x]=s[x]; if(l==r) return ; int mid=l+r>>1;
	cpy(lc(x),l,mid),cpy(rc(x),mid+1,r);
}
int id(ll p){ return upper_bound(x+1,x+1+n,p)-x-1; }
void upd(int x,int l,int r,int u,int v,ll k){
	if(l>v||r<u) return ; if(u<=l&&r<=v) return modify(x,k); int mid=l+r>>1;
	pushdw(x),upd(lc(x),l,mid,u,v,k),upd(rc(x),mid+1,r,u,v,k),pushup(x);
}
ll ask(int x,int l,int r,int u,int v){
	if(l>v||r<u) return 0; if(u<=l&&r<=v) return s[x]; int mid=l+r>>1;
	pushdw(x); return ask(lc(x),l,mid,u,v)+ask(rc(x),mid+1,r,u,v); 
}
void del(int x,int l,int r,int u,int v){
	if(l>v||r<u) return ; if(u<=l&&r<=v) return dl(x); int mid=l+r>>1;
	pushdw(x),del(lc(x),l,mid,u,v),del(rc(x),mid+1,r,u,v),pushup(x);
}
int query0(int x,int l,int r,int p,ll k){
//	printf("& %d %d %lld\n",l,r,f[x]);
	if(r<=p||f[x]<=k) return -1;
	if(l==r) return l; int mid=l+r>>1; pushdw(x);
	int res=query0(lc(x),l,mid,p,k);
	return res==-1?query0(rc(x),mid+1,r,p,k):res;
}
int query1(int x,int l,int r,int p,ll k){
//	printf("& %d %d %lld\n",l,r,g[x]); 
	if(l>p||g[x]<=k) return -1;
	if(l==r) return l; int mid=l+r>>1; pushdw(x);
	int res=query1(rc(x),mid+1,r,p,k);
	return res==-1?query1(lc(x),l,mid,p,k):res;
}
int ri(){
	int x=0,f=1; char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=-1; c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=x*10+(c^48),c=getchar();
	}
	return x*f;
}
ll rl(){
	ll x=0; int f=1; char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=-1; c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=x*10+(c^48),c=getchar();
	}
	return x*f;
}
void Mutsumi(){
	n=ri(),m=ri();
	for(int i=1;i<=n;i++) a[i]=ri();
	for(int i=1;i<=n;i++) x[i]=ri();
	for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
	build(1,1,n),cpy(1,1,n); 
	while(m--){
		ll b,y,r; int dir=1,p;
		b=rl(),y=rl(),r=rl(),p=id(y);
		while(true){
			if(dir==1){
				ll sp=ask(1,1,n,1,p);
				int np=query0(1,1,n,p,b-sp),t=id(y+r);
//			printf("*%d %d %lld %lld %lld\n",y,r,b,sp,g[1]);
//				printf("- %d %d %d\n",p,np,t);
				if(np==-1){ b+=ask(1,1,n,p+1,t); break; }
				if(np<=t){
					ll now=ask(1,1,n,p+1,np-1);
					r-=x[np]-y,y=x[np],upd(1,1,n,np,n,-now),b+=now,del(1,1,n,p+1,np-1),dir=-dir;
					if(vis[np]) break; vis[np]=1,st[++top]=np,p=np;
				}
				else{ b+=ask(1,1,n,p+1,t); break; }
			}else{
				ll sp=ask(1,1,n,1,--p);
				int np=query1(1,1,n,p,b+sp);
				int t=lower_bound(x+1,x+1+n,y-r)-x;
				if(np==-1){ b+=ask(1,1,n,t,p); break; }
				if(np>=t){
					ll now=ask(1,1,n,np+1,p);
					r-=y-x[np],y=x[np],upd(1,1,n,p+1,n,-now),b+=now,del(1,1,n,np+1,p),dir=-dir;
					if(vis[np]) break; vis[np]=1,st[++top]=np,p=np;
				}
				else{ b+=ask(1,1,n,t,p); break; }
			}
		}
		printf("%lld ",b),clr(1);
		while(top) vis[st[top--]]=0; 
	}
	puts("");
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T=1; c=ri(),T=ri();
	while(T--) Mutsumi();
	return 0;
}
