#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int maxn=5e5+5;
ll a[maxn],sm[maxn],b[maxn],n,m;
static inline int gc() {
	static char buf[1<<21],*s=buf,*t=buf;
	if(s==t) t=(s=buf)+fread(buf,1,1<<21,stdin);
	return s==t?EOF:(*s++);
}
static inline ll rd() {
	ll x=0; int c=gc(); bool op=0;
	for(;c<'0'||'9'<c;c=gc()) if(c=='-') op=1;
	for(;'0'<=c&&c<='9';c=gc()) x=x*10+(c&15);
	return op?-x:x;
}
void wt(ll x) {
	if(x>9) wt(x/10);
	putchar((x%10)|48);
} 
struct tab {
	int lg[maxn];
	ll f[20][maxn];
	void init(int s,int op) {
		lg[0]=-1;
		for(int i=1;i<=n;++i) {
			f[0][i]=a[i]+op*sm[i+s];
//			cout<<f[0][i]<<" ";
			lg[i]=lg[i>>1]+1;
		}
//		cout<<'\n';
		for(int i=1;i<=lg[n];++i) {
			for(int j=1;j+(1<<i)-1<=n;++j) {
				f[i][j]=max(f[i-1][j],f[i-1][j+(1<<(i-1))]);
			}	
		}
	}
	inline ll ask(int l,int r) {
		if(r<l) return -1e18;
		int k=lg[r-l+1];
		return max(f[k][l],f[k][r-(1<<k)+1]);
	}
	inline int fr(int u,ll x) {
		int l=u,r=n,res=n+1;
		while(l<=r) {
			int m=(l+r)>>1;
			if(ask(u,m)>x) {
				res=m; r=m-1;
			} else l=m+1;
		}
		return res;
	}
	inline int fl(int u,ll x) {
		int l=1,r=u,res=0;
		while(l<=r) {
			int m=(l+r)>>1;
//			cout<<m<<" "<<u<<" ask="<<ask(m,u)<<" "<<x<<'\n';
			if(ask(m,u)>x) {
				res=m; l=m+1;
			} else r=m-1;
		}
		return res;
	}
}fr,fl;
ll calc(ll y,ll s,ll r) {
	int p=lower_bound(b+1,b+n+1,s)-b;
	if(p==n+1) return y;
	int ll=p-1,rr=p,tim=0;
	bool op=1;
	while(ll>0||rr<=n) {
		if(r<=0) break;
//		cerr<<"cur "<<ll<<" "<<rr<<" "<<p<<" "<<r<<" "<<s<<" "<<op<<'\n';
		if(op==1) { // right
			if(rr==n+1) break;
			int ne=fr.fr(rr,y-sm[ll]);
			int np=upper_bound(b+1,b+n+1,s+r)-b;
//			cout<<"cur "<<ne<<" "<<np<<'\n';
			ne=min(ne,np);
			if(rr==ne) ++tim;
			else tim=0;
//			cout<<r<<" "<<s<<" "<<ne<<" "<<b[ne]<<'\n';
			r-=b[ne]-s; s=b[ne]; rr=max(rr,ne);
		} else { // left
			if(ll==0) break;
			int ne=fl.fl(ll,y+sm[rr-1]);
			int np=lower_bound(b+1,b+n+1,s-r)-b-1;
//			cout<<"cur "<<ne<<" "<<np<<'\n';
			ne=max(ne,np);
			if(ll==ne) ++tim;
			else tim=0;
//			cout<<r<<" "<<s<<" "<<ne<<" "<<b[ne]<<'\n';
			r-=s-b[ne]; s=b[ne]; ll=min(ll,ne);
		}
		op^=1;
		if(tim==2) break;
	}
	return y+sm[rr-1]-sm[ll];
}
void slv() {
	n=rd(); m=rd();
	n+=2;
	a[1]=sm[1]=0;
	for(int i=2;i<n;++i) {
		a[i]=rd();
		sm[i]=a[i]+sm[i-1];
	}
	sm[n]=sm[n-1];
	for(int i=2;i<n;++i) {
		b[i]=rd();
	}
	b[1]=-1e18; b[n]=1e18;
	fr.init(-1,-1); 
	fl.init(0,1);
	while(m--) {
		ll b=rd(),y=rd(),r=rd();
		wt(calc(b,y,r));
		putchar(m?' ':'\n');
//		cout<<"nwe\n";
	}
//	cout<<'\n';
}
int main() {
//	system("fc /N brave.out brave10.ans");
	freopen("brave.in","r",stdin); 
	freopen("brave.out","w",stdout); 
	int c=rd(),T=rd();
	while(T--) slv();
	return 0;
}
/*
0 1
6 6
30 2 1 2 1 1
-6 -4 -2 0 2 4
1 -1 14
1 -1 15
1 -1 16
1 -1 1000
1 -1 1000
2 -1 1000
*/
