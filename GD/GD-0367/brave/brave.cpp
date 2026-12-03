#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define For(i,l,r) for(int i=l;i<=r;++i)
#define Rof(i,r,l) for(int i=r;i>=l;--i)
const int MAXN=500005;
const ll inf=500000000000000000ll;
inline ll max(ll a,ll b){return a>b?a:b;}
inline ll min(ll a,ll b){return a<b?a:b;}

int cid;

int n,q;
ll a[MAXN];
ll X[MAXN];
ll pre[MAXN];
ll suf[MAXN];

namespace SEG_TREE{
	#define SAXN MAXN<<2
	ll d[SAXN],f[SAXN];
	ll lazd[SAXN],lazf[SAXN];
	#define mid (l+(r-l>>1))
	#define ls (p<<1)
	#define rs (p<<1|1)
	inline void pushup(int p){
		d[p]=max(d[ls],d[rs]);
		f[p]=max(f[ls],f[rs]);
	}
	inline void push(ll p,ll kd,ll kf){
		d[p]+=kd;lazd[p]+=kd;
		f[p]+=kf;lazf[p]+=kf;
	}
	inline void pushdown(int p){
		push(ls,lazd[p],lazf[p]);
		push(rs,lazd[p],lazf[p]);
		lazd[p]=lazf[p]=0;
	}
	void build(int p,int l,int r){
		lazd[p]=lazf[p]=0;
		if(l==r){
			d[p]=a[l]-pre[l-1];
			f[p]=a[l]-suf[l+1];
			return ;
		}
		build(ls,l,mid),build(rs,mid+1,r);
		pushup(p);
	}
	void alt(int p,int l,int r,int ql,int qr,ll kd,ll kf){
		if(l>=ql&&r<=qr) return push(p,kd,kf);
		pushdown(p);
		if(ql<=mid) alt(ls,l,mid,ql,qr,kd,kf);
		if(qr>mid)  alt(rs,mid+1,r,ql,qr,kd,kf);
		pushup(p);
	}
	int qmxd(int p,int l,int r,int ql,ll b){
		if(d[p]<=b) return n+1;
		if(l==r) return l;
		pushdown(p);
		int ans=n+1;
		if(ql<=mid&&d[ls]>b) ans=qmxd(ls,l,mid,ql,b);
		if(ans==n+1) ans=qmxd(rs,mid+1,r,ql,b);
		return ans;
	}
	int qmxf(int p,int l,int r,int qr,ll b){
		if(d[p]<=b) return 0;
		if(l==r) return l;
		pushdown(p);
		int ans=0;
		if(qr>mid&&d[rs]>b) ans=qmxf(rs,mid+1,r,qr,b);
		if(!ans) ans=qmxf(ls,l,mid,qr,b);
		return ans;
	}
	#undef mid
}using SEG_TREE::build;using SEG_TREE::alt;using SEG_TREE::qmxd;using SEG_TREE::qmxf;

void init(){
	pre[0]=suf[n+1]=0;
}

int lowb(ll x,int l=1,int r=n){
	while(l<r){
		int mid=(l+r+1)/2;
		if(X[mid]<=x) l=mid;
		else r=mid-1;
	}
	if(X[l]>x) return 0;
	return l;
}
int uprb(ll x,int l=1,int r=n){
	while(l<r){
		int mid=(l+r)/2;
		if(X[mid]>=x) r=mid;
		else l=mid+1;
	}
	if(X[r]<x) return n+1;
	return r;
}

void solveqn(){
	while(q--){
		ll b,y,r;cin>>b>>y>>r;
		int lst=lowb(y),nxt=uprb(y);
//		cerr<<"\n\n"<<y<<" that "<<"Start at "<<X[lst]<<" to "<<X[nxt]<<":\n";
		int lstlst=-1,lstnxt=-1;
		int dir=1;
		while(true){
			if(r==0) break;
			if(dir==1){
				if(nxt==n+1) break;
				if(X[nxt]-y>r) break;
				r-=X[nxt]-y,y=X[nxt];
				bool lp=false;
				if(b>=a[nxt]) b+=a[nxt++],lstnxt=-1,lp=true;
				else dir=-dir;
//				cerr<<"move to(nxt): "<<X[nxt]<<'\n';
				if(nxt==lstnxt) break;
				if(!lp) lstnxt=nxt;
			}
			else{
				if(lst==0) break;
				if(y-X[lst]>r) break;
				r-=y-X[lst],y=X[lst];
				bool lp=false;
				if(b>=a[lst]) b+=a[lst--],lstlst=-1,lp=true;
				else dir=-dir;
//				cerr<<"move to(lst): "<<X[lst]<<'\n';
//				cout<<dir<<"DIR\n";
				if(lst==lstlst) break;
				if(!lp) lstlst=lst;
			}
		}
		cout<<b<<' ';
	}
	cout<<'\n';
}

ll d[MAXN];

struct poi{
	ll w;int num;
	bool operator<(const poi &x)const{
		if(w!=x.w) return w<x.w;
		return num<x.num;
	}
};

void solveone(){
//	For(i,1,n) d[i]=i;
//	sort(d+1,d+n+1,[&](int l,int r){
//		if(a[l]-pre[l-1]!=a[r]-pre[r-1]) return a[l]-pre[l-1]<a[r]-pre[r-1];
//		return l<r;
//	});
//	set<poi> st;
//	For(i,1,n) st.insert({a[i]-pre[i-1],i});
	build(1,1,n);
	while(q--){
		ll b,y,R;cin>>b>>y>>R;
//		cout<<"AA";
		int mxp=uprb(y+R+1);
//		auto limp=upper_bound(st.begin(),st.end(),(poi){b,0});
//		int lim=n+1;
//		if(limp!=st.end()) lim=(limp->num);
		int lim=qmxd(1,1,n,1,b);
		mxp=min(mxp,lim);
//		int l=1,r=n;
//		while(l<r){
//			int mid=(l+r)/2;
//			if(pre[d[mid]-1]+b<a[d[mid]]) r=mid;
//			else l=mid+1;
//		}
//		if(pre[d[r]-1]+b>=a[d[r]]) r=n+1;
//		mxp=min(mxp,d[r]);
		cout<<b+pre[mxp-1]<<' ';
	}
	cout<<'\n';
}

void solve(){
	cin>>n>>q;
	init();
	For(i,1,n){
		cin>>a[i];
		pre[i]=pre[i-1]+a[i];
	}
	Rof(i,n,1){
		suf[i]=suf[i+1]+a[i];
	}
	For(i,1,n) cin>>X[i];
	X[0]=-inf,X[n+1]=inf;
	
	if(cid<=9){
		solveqn();
		return ;
	}
	else if(cid>=15&&cid<=17){
		solveone();
		return ;
	}
	
	build(1,1,n);
	while(q--){
		ll b,y,r;cin>>b>>y>>r;
		int dir=1;
		int lst=lowb(y),nxt=uprb(y);
//		cerr<<"\n\n"<<y<<" that "<<"Start at "<<X[lst]<<" to "<<X[nxt]<<":\n";
//		r-=X[nxt]-y;y=X[nxt];
		int lstlst=-1,lstnxt=-1;
		while(true){
			if(dir==1){
				alt(1,1,n,nxt,n,pre[lst],0);
				int lim=uprb(y+r+1,lst,n),limd=qmxd(1,1,n,nxt,b);
				int nnxt=min(lim,limd);
//				cerr<<"move to(nxt): "<<X[nnxt]<<'\n';
				if(nnxt==n+1) {alt(1,1,n,nxt,n,-pre[lst],0);nxt=n+1;break;}
				if(nnxt<nxt||lstnxt==nnxt){
					alt(1,1,n,nxt,n,-pre[lst],0);
					break;
				}
				if(lim<=limd) y+=r,r=0;
				else r-=X[limd]-y,y=X[limd];
				alt(1,1,n,nxt,n,-pre[lst],0);
				lstnxt=nxt;
				nxt=nnxt;
				dir=-dir;
				if(r==0) break;
			}
			else{
				alt(1,1,n,1,lst,0,suf[nxt]);
				int lim=lowb(y-r-1,1,nxt),limf=qmxf(1,1,n,lst,b);
				int llst=max(lim,limf);
//				cerr<<"move to(lst): "<<X[llst]<<'\n';
				if(llst==0){alt(1,1,n,1,lst,0,-suf[nxt]);lst=0;break;}
				if(llst>lst||lstlst==llst){
					alt(1,1,n,1,lst,0,-suf[nxt]);
					break;
				}
				if(lim>=limf) y-=r,r=0;
				else r-=y-X[limf],y=X[limf];
				alt(1,1,n,1,lst,0,-suf[nxt]);
				lstlst=lst;
				lst=llst;
				dir=-dir;
				if(r==0) break;
			}
		}
		cout<<pre[nxt-1]-pre[lst]+b<<' ';
	}
	cout<<'\n';
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int T;cin>>cid>>T;
	while(T--) solve();
	return 0;
}
/*
0 1
6 6
11 18 3 30 5 12
-102 -94 -79 -70 -57 -49
17 -69 113
28 -111 468
16 -38 114
23 -121 380
10 -36 918
8 -54 659
*/
