#include<bits/stdc++.h>
#define ll long long
#define rep(i,l,r) for(int i=l;i<=r;i++)
using namespace std;

const int N=5e5+5;

int c,T;
int n,q;
ll a[N],x[N];
ll b[N],y[N],r[N];

struct node {
	int a,b,c;
	bool operator < (const node &x) const {
		if(a!=x.a) return a<x.a;
		if(b!=x.b) return b<x.b;
		return c<x.c;
	}
};
set<node> s;

const int N1=2005;
struct sit1 {
	
	bool _main() {
		if(c>9) return false;
//		rep(i,0,n) rep(j,0,n) mp[i][j][0]=mp[i][j][1]=0;
		x[0]=-1e18,a[0]=1e18;
		x[n+1]=1e18,a[n+1]=1e18;
		rep(o,1,q) {
			s.clear();
			int L,R;
			int wy,nw;
			bool f=0;
			L=upper_bound(x+1,x+1+n,y[o])-x;R=L;
			if(L>n or x[L]-y[o]>r[o]) {
				printf("%lld ",b[o]);
				continue;
			}
			r[o]-=x[L]-y[o];
			if(a[L]>b[o]) {
				if(x[L]-x[L-1]>r[o]) {
					printf("%lld ",b[o]);
					continue;
				}
				r[o]-=x[L]-x[L-1];
				if(a[L-1]>b[o]) {
					printf("%lld ",b[o]);
					continue;
				}
				else {
					L--;
					R=L;
					b[o]+=a[L],wy=0,nw=L;
				}
			}
			else R=L,wy=1,nw=R,b[o]+=a[L];
			while(!(L==1 and R==n)) {
				if(s.find({L,R,wy})!=s.end()) break;
				s.insert({L,R,wy});
				if(wy and R==n) break;
				if(!wy and L==1) break;
				if(wy) {
					if(x[R+1]-x[nw]>r[o]) {
						f=1;
						printf("%lld ",b[o]);
						break;
					}
					if(a[R+1]>b[o]) r[o]-=x[R+1]-x[nw],nw=R+1,wy=0;
					else r[o]-=x[R+1]-x[nw],b[o]+=a[R+1],nw=(++R);
				}
				else {
					if(x[nw]-x[L-1]>r[o]) {
						f=1;
						printf("%lld ",b[o]);
						break;
					}
					if(a[L-1]>b[o]) r[o]-=x[nw]-x[L-1],nw=L-1,wy=1;
					else r[o]-=x[nw]-x[L-1],b[o]+=a[L-1],nw=(--L);
				}
			}
			if(!f) printf("%lld ",b[o]);
//			cout<<"count : "<<calc<<endl;
		} 
		printf("\n");
		return true;
	}
	
}sol1;

struct sit2 {
	
	ll asum[N];
	bool _main() {
		if(c<10 or c>12) return false;
		x[0]=-1e18,a[0]=1e18;
		x[n+1]=1e18,a[n+1]=1e18;
		asum[0]=0;
		rep(i,1,n) asum[i]=asum[i-1]+a[i];
		rep(o,1,q) {
			s.clear();
			int L,R;
			int wy,nw;
			bool f=0;
			L=upper_bound(x+1,x+1+n,y[o])-x;R=L;
			if(L>n or x[L]-y[o]>r[o]) {
				printf("%lld ",b[o]);
				continue;
			}
			r[o]-=x[L]-y[o];
			if(a[L]>b[o]) {
				if(x[L]-x[L-1]>r[o]) {
					printf("%lld ",b[o]);
					continue;
				}
				r[o]-=x[L]-x[L-1];
				if(a[L-1]>b[o]) {
					printf("%lld ",b[o]);
					continue;
				}
				else {
					L--;
					R=L;
					b[o]+=a[L],wy=0,nw=L;
				}
			}
			else R=L,wy=1,nw=R,b[o]+=a[L];
			int calc=0;
			while(!(L==1 and R==n)) {
				if((s.find({L,R,wy})!=s.end()) or calc>31) break;
				s.insert({L,R,wy});
				if(wy and R==n) break;
				if(!wy and L==1) break;
				if(wy) {
					if(x[R+1]-x[nw]>r[o]) {
						f=1;
						printf("%lld ",b[o]);
						break;
					}
					if(a[R+1]>b[o]) r[o]-=x[R+1]-x[nw],nw=R+1,wy=0;
					else r[o]-=x[R+1]-x[nw],b[o]+=a[R+1],nw=(++R),calc++;
				}
				else {
					if(x[nw]-x[L-1]>r[o]) {
						f=1;
						printf("%lld ",b[o]);
						break;
					}
					if(a[L-1]>b[o]) r[o]-=x[nw]-x[L-1],nw=L-1,wy=1;
					else r[o]-=x[nw]-x[L-1],b[o]+=a[L-1],nw=(--L),calc++;
				}
			}
			if(!f and calc>31) printf("%lld ",b[o]+(wy?asum[n]-asum[R]:asum[L-1]));
			else if(!f) printf("%lld ",b[o]);
//			cout<<"count : "<<calc<<endl;
		} 
		printf("\n");
		return true;
	}
	
}sol2;

struct sit3 {
	ll asum[N];
	ll premx[N];
	bool _main() {
		if(c<15 or c>17) return false;
		premx[0]=-1e18,asum[0]=0;
		rep(i,1,n) {
			asum[i]=asum[i-1]+a[i];
			premx[i]=max(premx[i-1],a[i]-asum[i-1]);
		}
		rep(i,1,q) {
			int tl=1,tr=n,tmid;
			while(tl<tr) {
				tmid=(tl+tr+1)>>1;
				if(premx[tmid]<=b[i] and x[tmid]-y[i]<=r[i]) tl=tmid;
				else tr=tmid-1;
			}
			if(premx[tr]<=b[i] and x[tr]-y[i]<=r[i]) printf("%lld ",asum[tr]+b[i]);
			else printf("%lld ",b[i]);
//			else printf("%lld ",asum[tr]+b[i]);
		}
		printf("\n");
		return true;
	}
}sol3;

void solve() {
	scanf("%d%d",&n,&q);
	rep(i,1,n) scanf("%lld",a+i);
	rep(i,1,n) scanf("%lld",x+i);
	rep(i,1,q) {
		scanf("%lld%lld%lld",b+i,y+i,r+i);
	}
	if(sol1._main()) return ;
	if(sol2._main()) return ;
	if(sol3._main()) return ;
	return ;           
}

int main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--) solve();
	return 0;
}

