#include<bits/stdc++.h>
#define ll long long
#define int long long
#define ull unsigned long long
#define rep(i,l,r) for(int i=(l);i<=(r);i++)
#define dep(i,r,l) for(int i=(r);i>=(l);i--)
#define pii pair<int,int>
#define fi first
#define se second
const int N=6e5+15,M=6e5+15,inf=1e9;const ll infl=1e15;
using namespace std;

int n,q;
ll a[N];int x[N];
struct node{
	ll v1,v2,s;
	void init(ll x){v1=v2=s=x;}
}t[20][M];
inline node operator +(node x,node y){
	return {max(x.v1,y.v1-x.s),max(x.v2-y.s,y.v2),x.s+y.s};
}

void build(int u,int l,int r){
//	cerr<<u<<' '<<l<<' '<<r<<'\n';
	if(l==r) return ;
	int mid=(l+r)>>1;
	t[u][mid].init(a[mid]),t[u][mid+1].init(a[mid+1]);
	dep(i,mid-1,l) t[u][i].init(a[i]),t[u][i]=t[u][i]+t[u][i+1];
	rep(i,mid+2,r) t[u][i].init(a[i]),t[u][i]=t[u][i-1]+t[u][i];
	build(u-1,l,mid),build(u-1,mid+1,r);
}

node query(int l,int r){
	if(l>r) return {0,0,0};
	if(l==r) return {a[l],a[l],a[l]};
	int u=__lg(l^r)+1;
	return t[u][l]+t[u][r];
}
//int T;

void solve(){
//	T++;
	rep(i,1,n) a[i]=x[i]=0;
	cin>>n>>q;
	rep(i,1,n) cin>>a[i];
	rep(i,1,n) cin>>x[i];
//	if(T==72){
//		cout<<n<<' '<<q<<'\n';
//		rep(i,1,n) cout<<a[i]<<" \n"[i==n];
//		rep(i,1,n) cout<<x[i]<<" \n"[i==n];
//	}
	int k=1;
//	cerr<<1<<'\n';
	while(k<=n) k<<=1;
//	cerr<<2<<'\n';
//	cerr<<k<<'\n';
	build(__lg(k),0,k-1);
	while(q--){
		ll b;int y;ll t;cin>>b>>y>>t;
//		if(T==72){
//			cout<<b<<' '<<y<<' '<<t<<'\n';
//		}
		int l,r;bool fl=1;
		r=lower_bound(x+1,x+1+n,y)-x;
		l=r-1;
		int cnt=60;
		while(cnt--){
			if(fl){
				int L=r,R=n,res=r-1;
				while(L<=R){
					int mid=(L+R)>>1;
					if(query(r,mid).v1<=b) res=mid,L=mid+1;
					else R=mid-1;
				}
				if(x[res]-y>t){
					L=r,R=res,res=r-1;
					while(L<=R){
						int mid=(L+R)>>1;
						if(x[mid]-y<=t) res=mid,L=mid+1;
						else R=mid-1;
					}
					b+=query(r,res).s;
					break;
				}else{
					b+=query(r,res).s;
					if(res==n) break;
					t-=x[res+1]-y;
					r=res+1;
					y=x[r];
				}
				fl=0;
			}else{
				int L=1,R=l,res=l+1;
				while(L<=R){
					int mid=(L+R)>>1;
					if(query(mid,l).v2<=b) res=mid,R=mid-1;
					else L=mid+1;
				}
				if(y-x[res]>t){
					L=res,R=l,res=l+1;
					while(L<=R){
						int mid=(L+R)>>1;
						if(y-x[mid]<=t) res=mid,R=mid-1;
						else L=mid+1;
					}
					b+=query(res,l).s;
					break;
				}else{
					b+=query(res,l).s;
					if(res==1) break;
					t-=y-x[res-1];
					l=res-1;
					y=x[l];
				}
				fl=1;
			}
//			cerr<<l<<' '<<r<<'\n';
			if(t<=0) break;
		}
		cout<<b<<" \n"[q==0];
	}
//	if(T==72) exit(0);
}

#define NAME "brave"

signed main(){
#ifdef NAME
	freopen(NAME".in","r",stdin);
	freopen(NAME".out","w",stdout);
#endif 
	std::ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int c,_;cin>>c>>_;
	while(_--) solve();
	return 0;
}
/*
你是不是最多折返 2log 次
就是你考虑你返回去时过上次的，那么你的力量比你上次到这里至少翻了一倍
怎么要 1s 1e9 /lh

0 2
3 6
30 2 30
-1000000000 0 1000000000
27 999999999 4000000000
27 999999999 4000000001
27 999999999 4000000002
27 999999999 1000000000000000
28 999999999 1
28 999999999 2
6 6
5 6 8 5 7 1
-6 -4 -2 0 2 4
4 1 1
4 1 2
4 1 3
4 1 4
4 1 1000
4 1 1001

6 7 7 8 8 6
*/
