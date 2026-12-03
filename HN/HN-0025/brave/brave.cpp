#include<bits/stdc++.h>
#define debug(x) cerr<<#x<<": "<<x<<'\n'
#define ls(p) (p<<1)
#define rs(p) (p<<1|1)
#define rep(x,a,b) for(int x=a;x<=b;x++)
using namespace std;
typedef long long ll;
const int N=5e5+5;
int c,t,n,q;
int a[N],x[N];
ll sum[N<<2],minl[N<<2],minr[N<<2];
void pushup(int p){
	int ls=ls(p),rs=rs(p);
	sum[p]=sum[ls]+sum[rs];
	minl[p]=min(minl[ls],minl[rs]+sum[ls]);
	minr[p]=min(minr[rs],minr[ls]+sum[rs]);
}
void build(int p,int l,int r){
	if(l==r){
		sum[p]=a[l],minl[p]=minr[p]=-a[l];
		return;
	}
	int mid=(l+r)>>1;
	build(ls(p),l,mid),build(rs(p),mid+1,r);
	pushup(p);
}
int queryl(int L,int R,int p,int l,int r,ll &d){ //find [L,R] first place >=d
	if(L<=l && r<=R){
		// cerr<<"queryl:"<<l<<' '<<r<<' '<<d<<' '<<minl[p]<<'\n';
		if(d+minl[p]>=0) return d+=sum[p],-1;
		if(l==r){
			if(d+minl[p]<0) return l-1;
			else return d+=sum[p],l;
		}
		int mid=(l+r)>>1;
		if(d+minl[ls(p)]<0) return queryl(L,R,ls(p),l,mid,d);
		else return d+=sum[ls(p)],queryl(L,R,rs(p),mid+1,r,d);
	}
	int mid=(l+r)>>1,res=0;
	if(L<=mid && mid<R){
		return (res=queryl(L,R,ls(p),l,mid,d))==-1?queryl(L,R,rs(p),mid+1,r,d):res;
	}
	if(L<=mid) return queryl(L,R,ls(p),l,mid,d);
	else return queryl(L,R,rs(p),mid+1,r,d);
}
int queryr(int L,int R,int p,int l,int r,ll &d){ //find [L,R] first place >=d
	if(L<=l && r<=R){
		// cerr<<"queryr:"<<l<<' '<<r<<'\n';
		if(d+minr[p]>=0) return d+=sum[p],-1;
		if(l==r){
			if(d+minr[p]<0) return r+1;
			else return d+=sum[p],l;
		}
		int mid=(l+r)>>1;
		if(d+minr[rs(p)]<0) return queryr(L,R,rs(p),mid+1,r,d);
		else return d+=sum[rs(p)],queryr(L,R,ls(p),l,mid,d);
	}
	int mid=(l+r)>>1,res=0;
	if(L<=mid && mid<R){
		return (res=queryr(L,R,rs(p),mid+1,r,d))==-1?queryr(L,R,ls(p),l,mid,d):res;
	}
	if(L<=mid) return queryr(L,R,ls(p),l,mid,d);
	else return queryr(L,R,rs(p),mid+1,r,d);
}
ll query(int L,int R,int p,int l,int r){
	if(L>R) return 0;
	if(L<=l && r<=R) return sum[p];
	int mid=(l+r)>>1;
	ll res=0;
	if(L<=mid) res+=query(L,R,ls(p),l,mid);
	if(mid<R) res+=query(L,R,rs(p),mid+1,r);
	return res;
}
ll dis(ll x,ll y){return (x>y?x-y:y-x);}
namespace solve1{
	bool vis[N];
	ll query(ll b,ll y,ll r){
		ll p=y;
		int now=lower_bound(x+1,x+n+1,y)-x;
		for(int i=1;i<=n;i++) vis[i]=false;
		bool lst=true;
		for(int i=now,opt=1;1<=i && i<=n;i+=opt){
			if(dis(p,x[i])>r) return b;
			r-=dis(p,x[i]),p=x[i];
			if(!vis[i]){
				if(b>=a[i]) b+=a[i],lst=true,vis[i]=true;
				else if(!lst) return b;
				else lst=false,opt=-opt;
			}
			// debug(i),debug(b),debug(p),debug(r);
		}
		return b;
	}
}
void solve(){
	cin>>n>>q;
	rep(i,1,n) cin>>a[i];
	rep(i,1,n) cin>>x[i];
	build(1,1,n);
	for(int Turn=1;Turn<=q;Turn++){
		ll b,r,y;
		cin>>b>>y>>r;
		// cout<<solve1::query(b,y,r)<<' ';
		int pos=lower_bound(x+1,x+n+1,y)-x;
		if(pos>n){
			cout<<b<<' ';
			continue;
		}
		else{
			int L=pos-1,R=pos,opt=1; // 1 zheng
			bool lst=true,is_p=false;
			ll now=y;
			auto print=[&](ll x){
				cout<<x<<' ';
				is_p=true;
			};
			while(r>0){
				int to,nxt;
				ll tb=b;
				// cerr<<"Calc:"<<L<<' '<<R<<' '<<r<<'\n';
				if(opt==1){
					if(R==n+1){
					 	print(b);
					 	break;
					}
					to=queryl(R,n,1,1,n,tb);
					nxt=upper_bound(x+1,x+n+1,now+r)-x-1;
					if(to==-1) to=n;
					// break;
					// debug(opt),debug(to),debug(nxt),debug(tb);
					if(to>=nxt){
						b+=query(R,nxt,1,1,n);
						print(b);
						break;
					}
					else if(to==n){
						print(tb);
						break;
					}
					else if(to<R){
						if(!lst){
							print(b);
							break;
						}
						else{
							lst=false;
							r-=dis(now,x[to+1]);
							R=to+1,now=x[to+1],opt=0;
						}
					}
					else{
						b=tb,lst=true;
						r-=dis(now,x[to+1]);
						R=to+1,now=x[to+1],opt=0;
					}
				}
				else{
					if(L==0){
						print(b);
						break;
					}
					to=queryr(1,L,1,1,n,tb);
					nxt=lower_bound(x+1,x+n+1,now-r)-x;
					// break;
					if(to==-1) to=1;
					// debug(opt),debug(to),debug(nxt),debug(tb);
					if(to<=nxt){
						b+=query(nxt,L,1,1,n);
						print(b);
						break;
					}
					else if(to==1){
						print(tb);
						break;
					}
					else if(to>L){
						if(!lst){
							print(b);
							break;
						}
						else{
							lst=false;
							r-=dis(now,x[to-1]);
							L=to-1,now=x[to-1],opt=1;
						}
					}
					else{
						b=tb,lst=true;
						r-=dis(now,x[to-1]);
						L=to-1,now=x[to-1],opt=1;
					}
				}
			}
			if(!is_p) print(b);
			// cerr<<"----------\n";
		}
	}
	cout<<'\n';
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--) solve();
	// cerr<<clock()*1.0/CLOCKS_PER_SEC<<'\n';
	return 0;
}