#include <bits/stdc++.h>
using namespace std;
const int N = 6e5+10;
#define lc (p<<1)
#define rc (p<<1|1)
typedef long long ll;
const ll inf=1e10;
ll a[N],x[N],b[N],y[N],r[N],d[N],s[N],tree[N<<2];int n,q;ll m,u,v;
void solve2(){
	int l=1,rr=n;
	while(l<=rr){
		int mid=(l+rr)/2;
		if(x[mid]>v) rr=mid-1;
		else l=mid+1;
	}//l:第一个大 
	int lt=l-1,rt=l;
	if(rt==n+1){
		cout<<m<<' ';
		return;
	}
	ll nw=v;int dir=1;ll ans=m;
	while(u>0){
		if(dir==1){
			if(u>=x[rt]-nw){
				u-=(x[rt]-nw);
				nw=x[rt];
				if(ans>=a[rt]){
					ans+=a[rt];rt++;
				}
				else dir=0;
			}
			else{
				cout<<ans<<' ';
				return;
			}
		}
		if(dir==0){
			if(u>=nw-x[lt]){
				u-=(nw-x[lt]);
				nw=x[lt];
				if(ans>=a[lt]){
					ans+=a[lt];lt--;
				}
				else dir=1;
			}
			else{
				cout<<ans<<' ';
				return;
			}
		}
		if(dir==1&&rt==n+1) break;
		if(dir==0&&lt==0) break;
	}
	cout<<ans<<' ';
}
void pushup(int p){
	tree[p]=max(tree[lc],tree[rc]);
}
void build(int p,int pl,int pr){
	tree[p]=-inf;
	if(pl==pr){
		tree[p]=d[pl];return;
	}
	int mid=(pl+pr)/2;
	build(lc,pl,mid);
	build(rc,mid+1,pr);
	pushup(p);
}
ll query(int p,int pl,int pr,int l,int rr){
	if(l<=pl&&rr>=pr) return tree[p];ll mx=-inf;
	int mid=(pl+pr)/2;
	if(l<mid) mx=max(mx,query(lc,pl,mid,l,rr));
	if(rr>mid) mx=max(mx,query(rc,mid+1,pr,l,rr));
	return mx;
}
void solve1(){
	int l=1,rr=n;
	while(l<=rr){
		int mid=(l+rr)/2;
		if(query(1,1,n,1,mid)>m) rr=mid-1;
		else l=mid+1;
	}
	int pos=rr;l=1,rr=n;
	while(l<=rr){
		int mid=(l+rr)/2;
		if(x[mid]-v>u) rr=mid-1;
		else l=mid+1;
	}
	pos=min(pos,rr);ll ans=m+s[pos];cout<<ans<<' ';
}
void solve(){
	cin>>n>>q;
	a[0]=0,d[0]=0,s[0]=0;
	for(int i =1 ;i<=n;i++) cin>>a[i];
	for(int i = 1;i<=n;i++) s[i]=s[i-1]+a[i];
	for(int i = 1;i<=n;i++) d[i]=a[i]-a[i-1];
	build(1,1,n);
	for(int i = 1;i<=n;i++) cin>>x[i];
	for(int i = 1;i<=q;i++) cin>>b[i]>>y[i]>>r[i];
	for(int i = 1;i<=q;i++){
		m=b[i],u=r[i],v=y[i];
		if(u<=1000) solve2();
		else if(v<x[1]) solve1();
	}
	cout<<endl;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;cin>>c>>t;
	while(t--) solve();
	return 0;
}
