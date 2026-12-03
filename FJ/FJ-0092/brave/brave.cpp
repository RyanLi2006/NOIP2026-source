#include <iostream>
#include <cstdio>
#include <cstring>
#include <algorithm>
#include <assert.h>
#define fo(i,l,r) for(int i=(l);i<=(r);i++)
#define of(i,r,l) for(int i=(r);i>=(l);i--)
#define fin(f) freopen(f,"r",stdin)
#define fout(f) freopen(f,"w",stdout)
#define debug cerr<<"["<<__LINE__<<"] "
#define pb push_back
#define mp make_pair
#define endl '\n'
using namespace std;
typedef long long ll;
const int inf=0x3f3f3f3f;
const int N=5e5+5;
ll A[N],X[N];
int n;
int lg[N];
ll jd(ll x) {
	if(x>=0) return x;
	else return -x;
}
bool flag=0;
struct Solve {
	ll a[N];
	ll x[N];
	ll s[N],v[N];
	ll f[20][N];
	int o=0;
	void set(int op) {
		o=op;
		fo(i,1,n) a[i]=A[i];
		fo(i,0,n+1) x[i]=X[i];
		if(o==2) {
			reverse(a+1,a+n+1);
			reverse(x,x+n+2);
		}
		fo(i,1,n) s[i]=s[i-1]+a[i];
//		fo(i,1,n) debug<<s[i]<<endl;
		fo(i,1,n) v[i]=a[i]-s[i-1];
		lg[1]=0;fo(i,2,n) lg[i]=lg[i>>1]+1;
		fo(i,1,n) f[0][i]=v[i];
		fo(j,1,lg[n]) fo(i,1,n-(1<<j)+1) 
			f[j][i]=max(f[j-1][i],f[j-1][i+(1<<(j-1))]);
	}
	void reset() {
		o=0;
		fo(i,1,n) a[i]=0;
		fo(i,0,n+1) x[i]=0;
		fo(i,1,n) s[i]=0;
		fo(i,1,n) v[i]=0;
		fo(i,1,n) f[0][i]=0;
		fo(j,1,lg[n]) fo(i,1,n-(1<<j)+1) 
			f[j][i]=0;
	}
	ll query(int l,int r) {
		int g=lg[r-l+1];
		return max(f[g][l],f[g][r-(1<<g)+1]);
	}
	int fd(int y) {
		int l=1,r=n+1;
		while(l<r) {
			int mid=(l+r)>>1;
			if(x[mid]>=y) l=mid+1;
			else r=mid;
		}
		return l;
	}
	pair<bool,ll> ask(ll b,ll y,ll &res) {
		ll cur=0;
		if(o==1) cur=upper_bound(x+1,x+n+1,y)-x;
		else cur=fd(y);
//		debug<<x[cur]<<' '<<y<<endl;
//		debug<<x[cur]-y<<endl;
//		debug<<o<<' '<<b<<' '<<y<<' '<<res<<' '<<cur<<' ';
		if(res<jd(x[cur]-y)) {
			res=0;
//			cerr<<"run out\n";
			return mp(0,-1);
		}
		if(cur==n+1) {
//			debug<<"ZZZ\n";
//			cerr<<n+1<<endl;
			return mp(0,x[n+1]);
		}
//		debug<<b<<' '<<a[cur]<<endl;
		res-=jd(x[cur]-y);
		if(b<a[cur]) {
//			debug<<1<<endl;
//			cerr<<cur<<endl;
			return mp(0,x[cur]);
		}
		int B=b+a[cur]-s[cur];
//		debug<<o<<' '<<B<<' '<<b<<' '<<a[cur]<<' '<<s[cur]<<endl;
//		debug<<B<<endl;
		int l=cur,r=n+1;
		while(l<r) {
			int mid=(l+r)>>1;
			if(B>=query(cur,mid)&&res>=jd(x[mid]-x[cur])) l=mid+1;
			else r=mid;
		}
//		if(l==n+1) l=n;
		if(res<jd(x[min(l,n)]-x[cur])) l--,flag=0;
		else flag=1;
		res-=jd(x[min(l,n)]-x[cur]);
//		debug<<x[cur]<<' '<<x[min(l,n)]<<endl;
//		debug<<l<<' '<<cur-1<<' '<<' '<<s[l]<<' '<<s[cur-1]<<' '<<s[l]-s[cur-1]<<endl;
//		cerr<<l<<endl;
		return mp(1,x[l]);
	}
	
}s1,s2;
bool p[5];
ll s[N];
ll query(int l,int r) {
	int x=lower_bound(X+1,X+n+1,l)-X;
	x--;
	int y=upper_bound(X+1,X+n+1,r)-X;
	y--;
//	debug<<l<<' '<<r<<' '<<x<<' '<<y<<endl;
	return s[y]-s[x];
}
//map<int,ll>mp;
int tot=1;
void work() {
	int q;cin>>n>>q;
	fo(i,1,n) cin>>A[i];
	fo(i,1,n) cin>>X[i];
//	fo(i,1,n) mp[X[i]]=A[i];
//	if(tot==124) {
//		cout<<n<<' '<<q<<endl;
//		fo(i,1,n) cout<<A[i]<<" \n"[i==n];
//		fo(i,1,n) cout<<X[i]<<" \n"[i==n];
//	}
	X[0]=-inf;X[n+1]=inf;
	fo(i,1,n) s[i]=s[i-1]+A[i];
	s1.set(1);s2.set(2);
	fo(_,1,q) {
//		cerr<<"_________\n";
		ll b,y,r;cin>>b>>y>>r;
//		if(tot==124) cout<<b<<' '<<y<<' '<<r<<endl;
		p[1]=p[2]=1;
		ll L=y,R=y;
		int t=b;
		for(int i=1;p[1]||p[2];i=3-i) {
			if(r<=0) break;
			pair<bool,ll> tmp;
			if(i==1) tmp=s1.ask(t,y,r);
			else tmp=s2.ask(t,y,r);
			if(tmp.second==-1) break;
			p[i]=tmp.first;
//			debug<<i<<' '<<p[i]<<endl;
			y=tmp.second;
//			debug<<y<<' '<<r<<endl;
			if(!p[i]) continue;
//			if(L<y&&y<R) break;//
			L=min(L,y+flag);R=max(R,y-flag);
			if(y==-inf) y=X[1];
			if(y==inf) y=X[n];
//			debug<<L<<' '<<R<<' '<<query(L,R)<<' '<<r<<endl;
			b=t+query(L,R);
			assert(r>=0);
//			if(flag) break;
			if(L==-inf||R==inf||L==-inf+1||R==inf-1) break;
		}
		cout<<b<<" \n"[_==q];
	}
	fo(i,1,n+3) A[i]=X[i]=0;
	p[1]=p[2];
	s1.reset();
	s2.reset();
	tot++;
	//clear
}
int main() {
	fin("brave.in");fout("brave.out");
	ios::sync_with_stdio(0);cin.tie(nullptr);
	lg[1]=0;fo(i,2,5e5) lg[i]=lg[i>>1]+1;
	int c,tt;cin>>c>>tt;
	while(tt--) work();
	return 0;
}
/*
0 1
6 6
30 30 1 1 1 1
-6 -4 -2 0 2 4
29 -5 1
29 -5 1
29 -5 2
28 -5 1000
29 -5 1000
30 -5 1000

0 1
6 6
2 2 30 1 1 1
-6 -4 -2 0 2 4
1 -7 1
1 -7 1
1 -7 2
1 -7 1000
1 -7 1000
2 -7 1000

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

0 1
6 6
8 8 30 2 1 1
-6 -4 -2 0 2 4
21 -5 1
21 -5 1
21 -5 2
20 -5 1000
21 -5 1000
22 -5 1000

0 1
6 6
30 8 30 2 1 1
-6 -4 -2 0 2 4
22 -5 2
22 -5 3
22 -5 4
21 -5 1000
22 -5 1000
23 -5 1000
*/
