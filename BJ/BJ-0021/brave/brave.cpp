#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int,int> pii;
#define fi first
#define se second
#define mkp make_pair
#define pub push_back
#define all(x) x.begin(),x.end()
#define Cl(x) memset(x,0,sizeof(x))
const ll mod=0;
const int N=500005;
ll gcd(ll a,ll b){return b?gcd(b,a%b):a;}
ll qpow(ll a,ll b){ll s=1;for(;b;b>>=1,a=a*a%mod)if(b&1)s=s*a%mod;return s;}

int cs;
int n,q;
ll h[N],s[N],w[N];
ll pos[N];
struct Tr{
	#define ls p<<1
	#define rs p<<1|1
	#define mid (l+r>>1)
	ll a[N<<2];
	void build(int p,int l,int r){
		if(l==r){
			a[p]=w[l];
			return;
		}
		build(ls,l,mid),build(rs,mid+1,r);
		a[p]=max(a[ls],a[rs]);
	}
	int ql(int p,int l,int r,int L,ll v){
		if(l>=L){
			if(a[p]<=v)return -1;
			if(l==r)return l;
			if(a[ls]>v)return ql(ls,l,mid,L,v);
			return ql(rs,mid+1,r,L,v);
		}
		if(L>mid)return ql(rs,mid+1,r,L,v);
		int qwq=ql(ls,l,mid,L,v);
		if(qwq==-1)return ql(rs,mid+1,r,L,v);
		return qwq;
	}
	int qr(int p,int l,int r,int R,ll v){
		if(r<=R){
			if(a[p]<=v)return -1;
			if(l==r)return l;
			if(a[rs]>v)return qr(rs,mid+1,r,R,v);
			return qr(ls,l,mid,R,v);
		}
		if(R<=mid)return qr(ls,l,mid,R,v);
		int qwq=qr(rs,mid+1,r,R,v);
		if(qwq==-1)return qr(ls,l,mid,R,v);
		return qwq;
	}
}tl,tr;
int fr(int p,ll cs){return tr.ql(1,1,n,p,cs-s[p-1]);}
int fl(int p,ll cs){return tl.qr(1,1,n,p,cs+s[p]);}
ll solve1(){
	ll c,x,r;
	cin>>c>>x>>r;
	int pr=lower_bound(pos+1,pos+n+1,x)-pos,pl=pr-1;
	bool dir=1;
	int lstL=-1,lstR=-1;
	for(;r;dir^=1)if(dir){
		// cerr<<c<<","<<x<<","<<r<<","<<pl<<","<<pr<<","<<dir<<"\n";
		if(pr>n)return c;
		if(r<pos[pr]-x){
			return c;
		}
		r-=pos[pr]-x,x=pos[pr];
		int nr=fr(pr,c);
		if(nr==-1||pos[nr]>x+r){
			int resp=upper_bound(pos+1,pos+n+1,x+r)-pos-1;
			c+=s[resp]-s[pr-1];
			return c;
		}
		c+=s[nr-1]-s[pr-1];
		r-=pos[nr]-x,x=pos[nr];
		if(lstR==nr){
			return c;
		}
		lstR=nr;
		pr=nr;
	}else{
		// cerr<<c<<","<<x<<","<<r<<","<<pl<<","<<pr<<","<<dir<<"\n";
		if(pl<1)return c;
		if(r<x-pos[pl]){
			return c;
		}
		r-=x-pos[pl],x=pos[pl];
		int nl=fl(pl,c);
		if(nl==-1||pos[nl]<x-r){
			int resp=lower_bound(pos+1,pos+n+1,x-r)-pos;
			c+=s[pl]-s[resp-1];
			return c;
		}
		c+=s[pl]-s[nl];
		r-=x-pos[nl],x=pos[nl];
		if(lstL==nl){
			return c;
		}
		lstL=nl;
		pl=nl;
	}
	return c;
}

void INIT(){ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);}
void SOLVE(){
	cin>>n>>q;
	s[0]=0;
	for(int i=1;i<=n;i++)cin>>h[i],s[i]=s[i-1]+h[i];
	for(int i=1;i<=n;i++)cin>>pos[i];
	for(int i=1;i<=n;i++)w[i]=h[i]-s[i-1];
	tr.build(1,1,n);
	for(int i=1;i<=n;i++)w[i]=h[i]+s[i];
	tl.build(1,1,n);
	while(q--)cout<<solve1()<<" ";//,cerr<<"done adsfadsf\n";
	cout<<"\n";
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int T;
	INIT();
	cin>>cs>>T;
	for(int _c=1;_c<=T;_c++)SOLVE();
	return 0;
}