#include<bits/stdc++.h>
#define ls (p<<1)
#define rs (p<<1|1)
#define mid (l+r>>1)
using namespace std;
typedef long long ll;
const int N=5e5+10;
int n,q;
int a[N],x[N];
ll b[N],r[N];
int y[N];
ll ans[N];
ll qz[N];
ll t[N<<2],tt[N<<2];
void build(int p,int l,int r){
	if(l==r){
		t[p]=a[l]-qz[l-1];
		tt[p]=a[l]+qz[l];
		return;
	}
	build(ls,l,mid);
	build(rs,mid+1,r);
	t[p]=max(t[ls],t[rs]);
	tt[p]=max(tt[ls],tt[rs]);
}
int query(int p,int l,int r,int L,int R,ll x){
	if(t[p]<=x) return n+1;
	if(l==r) return l;
	if(l>=L && r<=R){
		if(t[ls]>x) return query(ls,l,mid,L,R,x);
		return query(rs,mid+1,r,L,R,x);
	}
	if(L<=mid){
		int res=query(ls,l,mid,L,R,x);
		if(res<=mid) return res;
	}
	return query(rs,mid+1,r,L,R,x);
}
int query2(int p,int l,int r,int L,int R,ll x){
	if(tt[p]<=x) return 0;
	if(l==r) return l;
	if(l>=L && r<=R){
		if(tt[rs]>x) return query2(rs,mid+1,r,L,R,x);
		return query2(ls,l,mid,L,R,x);
	}
	if(R>mid){
		int res=query2(rs,mid+1,r,L,R,x);
		if(res>mid) return res;
	}
	return query2(ls,l,mid,L,R,x);
}
inline void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		qz[i]=qz[i-1]+a[i];
	}
	build(1,1,n);
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	for(int i=1;i<=q;i++){
		cin>>b[i]>>y[i]>>r[i];
//		cerr<<"HI\n";
		if(y[i]>x[n]){
			ans[i]=b[i];
			continue;
		}
		int R=upper_bound(x+1,x+n+1,y[i])-x;
		int L=R-1;
		while(r[i]){
//			cout<<L<<" "<<R<<'\n';
			int d=query(1,1,n,R,n,b[i]-qz[R-1]);
//			cout<<d<<'\n';
			if(d==n+1){
				if(y[i]+r[i]>=x[n]) b[i]+=qz[n]-qz[R-1];
				else{
					int pt=upper_bound(x+1,x+n+1,y[i]+r[i])-x-1;
					b[i]+=qz[max(pt,R-1)]-qz[R-1];
				}
				break;
			}
			if(y[i]+r[i]<x[d]){
				int pt=upper_bound(x+1,x+n+1,y[i]+r[i])-x-1;
				b[i]+=qz[max(pt,R-1)]-qz[R-1];
				break;
			}
			b[i]+=qz[d-1]-qz[R-1];
			r[i]-=x[d]-y[i];
			y[i]=x[d];
			R=d;
			if(r[i]==0) break;
			if(L==0) break;
			d=query2(1,1,n,1,L,b[i]+qz[L]);
//			cout<<d<<'\n';
			if(d==L) break;
			if(d==0){
//				cout<<"HOLA\n";
				if(y[i]-r[i]<=x[1]) b[i]+=qz[L];
				else{
					int pt=lower_bound(x+1,x+n+1,y[i]-r[i])-x;
					b[i]+=qz[L]-qz[min(L,pt-1)];
				}
				break;
			}
			if(y[i]-r[i]>x[d]){
				int pt=lower_bound(x+1,x+n+1,y[i]-r[i])-x;
				b[i]+=qz[L]-qz[min(L,pt-1)];
				break;
			}
			b[i]+=qz[L]-qz[d];
			r[i]-=y[i]-x[d];
			y[i]=x[d];
			L=d;
//			cout<<"HU: "<<b[i]<<'\n';
		}
		ans[i]=b[i];
	}
	for(int i=1;i<=q;i++) cout<<ans[i]<<(i==q?"":" ");
	cout<<'\n';
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--) solve();
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000








6 6 
30 8 1 8 1 1 
-6 -4 -2 0 2 4 
7 -1 4 
7 -1 5 
7 -1 6 
6 -1 1000 
7 -1 1000 
8 -1 1000 

*/
