#include<bits/stdc++.h>
#define N 500005
#define ll long long
#define p1 (p<<1)
#define p2 (p<<1|1)
#define mid (l+r>>1)
using namespace std;
int c,T;
int n,q;
ll a[N];
ll x[N];
ll pre[N];
ll pret[N];
ll b,t;
int l,r;
int nxt[N],lst[N],bhl[N],bhn[N];
int op;//1 zheng
struct node{
	ll maxn[2];
}tr[N<<2];
inline ll get(int l,int r){
	return pre[r]-pre[l-1];
}
void build(int l,int r,int p){
	if(nxt[l]==0){
		nxt[l]=r;
		bhn[l]=p;
	}
	if(lst[r]==0){
		lst[r]=l;
		bhl[r]=p;
	}
	if(l==r){
		tr[p].maxn[0]=tr[p].maxn[1]=a[l];
		return ;
	}
	build(l,mid,p1);
	build(mid+1,r,p2);
	tr[p].maxn[1]=max(tr[p1].maxn[1],tr[p2].maxn[1]-get(l,mid));
	tr[p].maxn[0]=max(tr[p2].maxn[0],tr[p1].maxn[0]-get(mid+1,r));
}
inline bool check(int l,int r,int p,int op){
	ll tt;
	if(op) tt=pret[r]-pret[l-1];
	else tt=pret[r+1]-pret[l];
	//cout<<l<<' '<<r<<' '<<op<<'\n';
	if(b>=tr[p].maxn[op] and t>=tt){
		b+=get(l,r);
		t-=tt;
		return 1;
	}
	else return 0;
}
inline int ask(int l,int r,int p,int op){
	if(l==r){
		return -1;
	}
	if(op){
		if(check(l,mid,p1,op)){
			int z=ask(mid+1,r,p2,op);
			if(z==-1) return mid;
			else return z;
		}
		else{
			return ask(l,mid,p1,op);
		}
	}
	else{
		if(check(mid+1,r,p2,op)){
			int z=ask(l,mid,p1,op);
			if(z==-1) return mid+1;
			else return z;
		}
		else{
			return ask(mid+1,r,p2,op);
		}
	}
}
inline int query(int li,int ri,int op){
	if(li>ri) return -1;
	if(op){
		int L=li,R=nxt[li];
		int id=bhn[li];
		if(check(L,R,id,op)){
			int z=query(R+1,ri,op);
			if(z!=-1)return z;
			else return R;
		}
		else{
			return ask(L,R,id,op);
		}
	}
	else{
		int L=lst[ri],R=ri;
		int id=bhl[ri];
		if(check(L,R,id,op)){
			int z=query(li,L-1,op);
			if(z!=-1)return z;
			else return L;
		}
		else{
			return ask(L,R,id,op);
		}
	}
}
inline int query(int l,int r,int li,int ri,int op,int p){
	return query(li,ri,op);
}
bool f=1;
inline void sol(int l,int r,int op){
	if(op){
		if(r==n) return ;
		int pos=query(1,n,r+1,n,1,1);
		//cout<<r<<' '<<b<<' '<<t<<'\n';
		if(pos==-1 and !f) return ;
		if(pos==-1) f=0;
		else f=1;
		//cout<<pos<<'\n';
		if(pos!=-1) r=pos;
		if(r==n) return ;
		ll tt=2*pret[r+1]-pret[l]-pret[r];
		if(t>=tt) t-=tt;
		else return ;
		sol(l,r,0);
	}
	else{
		if(l==1) return ;
		int pos=query(1,n,1,l-1,0,1);
		if(pos==-1 and !f) return ;
		if(pos==-1) f=0;
		else f=1;
		if(pos!=-1) l=pos;
		if(l==1) return ;
		ll tt=-2*pret[l-1]+pret[l]+pret[r];
		if(t>=tt) t-=tt;
		else return ;
		sol(l,r,1);
	}
}
int main(){
	freopen("brave.in","r",stdin),freopen("brave.out","w",stdout);
	cin.tie(0),cout.tie(0),ios::sync_with_stdio(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			pre[i]=pre[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
			pret[i]=x[i];
		}
		build(1,n,1);
		while(q--){
			int pos;
			cin>>b>>pos>>t;
			f=1;
			if(pos>x[n]){
				if(q==0) cout<<b;
				else cout<<b<<' ';
				continue;
			}
			l=r=lower_bound(x+1,x+n+1,pos)-x;
			op=1;
			t-=(x[l]-pos);
			if(t<0){
				if(q==0) cout<<b;
				else cout<<b<<' ';
				continue;
			}
			if(b>=a[l]){
				b+=a[l];
				sol(l,l,1);
				if(q==0) cout<<b;
				else cout<<b<<' ';
				continue;
			}
			if(l==1){
				if(q==0) cout<<b;
				else cout<<b<<' ';
				continue;
			}
			t-=(x[l]-x[l-1]);
			if(t<0){
				if(q==0) cout<<b;
				else cout<<b<<' ';
				continue;
			}
			if(b>=a[l-1]){
				b+=a[l-1];
				sol(l-1,l-1,0);
				if(q==0) cout<<b;
				else cout<<b<<' ';
				continue;
			}
			if(q==0) cout<<b;
				else cout<<b<<' ';
		}
		cout<<'\n';
		for(int i=1;i<=n;i++) lst[i]=nxt[i]=0;
	}
	return 0;
}
/*
0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
*/