#include<bits/stdc++.h>
#define ll long long
#define lc p<<1
#define rc p<<1|1
using namespace std;
const ll N=5e5+5,inf=1e17;
ll C,T,n,q,a[N],x[N],qz[N],hz[N],sq[N],sh[N];
struct S{
	ll l,r,mxl,mxr;
}tr[N<<2];
void pushup(ll p){
	tr[p].mxl=max(tr[lc].mxl,tr[rc].mxl);
	tr[p].mxr=max(tr[lc].mxr,tr[rc].mxr);
}
void build(ll p,ll l,ll r){
	tr[p].l=l;
	tr[p].r=r;
	if(l==r){
		tr[p].mxl=qz[l];
		tr[p].mxr=hz[r];
		return;
	}
	ll mid=tr[p].l+tr[p].r>>1;
	build(lc,l,mid);
	build(rc,mid+1,r);
	pushup(p);
}
ll query1(ll p,ll l,ll r,ll v){
	if(tr[p].l==tr[p].r){
		if(tr[p].mxl>v) return tr[p].l;
		return n+1;
	}
	if(l<=tr[p].l&&tr[p].r<=r){
		if(tr[p].mxl<=v) return n+1;
		if(tr[lc].mxl>v) return query1(lc,l,r,v);
		return query1(rc,l,r,v);
	}
	ll mid=tr[p].l+tr[p].r>>1,res=n+1;
	if(l<=mid&&tr[lc].mxl>v){
		res=query1(lc,l,r,v);
	}
	if(res==n+1&&tr[rc].mxl>v){
		res=query1(rc,l,r,v);
	}
	return res;
}
ll query2(ll p,ll l,ll r,ll v){
	if(tr[p].l==tr[p].r){
		if(tr[p].mxr>v) return tr[p].l;
		return 0;
	}
	if(l<=tr[p].l&&tr[p].r<=r){
		if(tr[p].mxr<=v) return 0;
		if(tr[rc].mxr>v) return query2(rc,l,r,v);
		return query2(lc,l,r,v);
	}
	ll mid=tr[p].l+tr[p].r>>1,res=0;
	if(r>mid&&tr[rc].mxr>v){
		res=query2(rc,l,r,v);
	}
	if(res==0&&tr[lc].mxr>v){
		res=query2(lc,l,r,v);
	}
	return res;
}
ll b,y,z,l,r;
bool flag;
void solver(ll u){
	if(u>n){
		z=-1;
		return ;
	}
	ll t=query1(1,u,n,b-sq[u-1]);
	if(x[t]-x[u]>=z){
		t=min(t-1,upper_bound(x,x+2+n,x[u]+z)-x-1);
		b+=sq[t]-sq[u-1];
		z=-1;
		r=t+1;
		return;
	}
	b+=sq[t-1]-sq[u-1];
	z-=(x[t]-x[u]);
	if(r==t&&flag) z=-1;
	r=t;
}
void solvel(ll u){
	if(u<1){
		z=-1;
		return ;
	}
	ll t=query2(1,1,u,b-sh[u+1]);
	if(x[u]-x[t]>=z){
		t=max(t+1,lower_bound(x,x+2+n,x[u]-z)-x);
		b+=sh[t]-sh[l+1];
		z=-1;
		l=t-1;
		return;
	}
	b+=sh[t+1]-sh[l+1];
	z-=(x[u]-x[t]);
	if(l==t) z=-1;
	l=t;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		sq[0]=0;
		for(ll i=1;i<=n;i++){
			cin>>a[i];
			qz[i]=a[i]-sq[i-1];
			sq[i]=sq[i-1]+a[i];
		}
		sh[n+1]=0;
		for(ll i=n;i>=1;i--){
			hz[i]=a[i]-sh[i+1];
			sh[i]=sh[i+1]+a[i];
		}
		for(ll i=1;i<=n;i++){
			cin>>x[i];
		}
		x[n+1]=inf;
		x[0]=-inf;
		build(1,1,n);
		while(q--){
			cin>>b>>y>>z;
			r=upper_bound(x,x+2+n,y)-x;
			l=r-1;
			if(z<x[r]-y){
				cout<<b;
				if(q>=1) cout<<" ";
				continue;
			}
			z-=x[r]-y;
			flag=0;
//			cout<<b<<" "<<y<<" "<<z<<":\n";
			while(z>=0){
				solver(r);
				flag=1;
				z-=x[r]-x[l];
				if(r>n||z<0) break;
				solvel(l);
				z-=x[r]-x[l];
				if(l<1||z<0) break;
			}
			cout<<b;
			if(q>=1) cout<<" ";
		}
		cout<<"\n";
	}
	return 0;
}/*
0 1
6 6
8 30 2 1 1 1
-6 -4 -2 0 2 4
5 -7 1
5 -7 1
5 -7 2
4 -7 1000
5 -7 1000
6 -7 1000
*/
