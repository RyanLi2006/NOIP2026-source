#include<iostream>
#include<cstdio>
#include<algorithm>
#define ll long long
#define N 600010
#define inf 1e16
using namespace std;
int n,q;
ll a[N],x[N],pre[N],suf[N];
struct T{
	ll t[N*4];
	void init(){
		for(int i=1;i<=n*4;i++)
			t[i]=-1e18;
	}
	void build(int op,int u,int l,int r){
		if(l==r){
			if(op==1)t[u]=a[l+1]-pre[l];
			else t[u]=a[l-1]-suf[l];
			return;
		}
		int mid=(l+r)/2;
		build(op,u*2,l,mid);
		build(op,u*2+1,mid+1,r);
		t[u]=max(t[u*2],t[u*2+1]);
	}
	int queryp(int u,int l,int r,int L,int R,ll x){
		if(L<=l&&r<=R){
//			cout<<l<<' '<<r<<' '<<t[u*2]<<' '<<t[u*2+1]<<' '<<x<<endl;
			if(l==r){
				if(t[u]>x)return l+1;
				return n+1;
			}
			int mid=(l+r)/2;
			if(t[u*2]>x)return queryp(u*2,l,mid,L,R,x);
			else return queryp(u*2+1,mid+1,r,L,R,x); 
		}
		int mid=(l+r)/2,pos=n+1;
		if(L<=mid)pos=min(pos,queryp(u*2,l,mid,L,R,x));
		if(R>mid&&pos==n+1)pos=min(pos,queryp(u*2+1,mid+1,r,L,R,x));
		return pos;
	}
	int querys(int u,int l,int r,int L,int R,ll x){
		if(L<=l&&r<=R){
//			cout<<l<<' '<<r<<' '<<t[u]<<' '<<t[u*2]<<' '<<t[u*2+1]<<' '<<x<<endl;
			if(l==r){
				if(t[u]>x)return l-1;
				return 0;
			}
			int mid=(l+r)/2;
			if(t[u*2+1]>x)return querys(u*2+1,mid+1,r,L,R,x);
			else return querys(u*2,l,mid,L,R,x); 
		}
		int mid=(l+r)/2,pos=0;
		if(R>mid)pos=max(pos,querys(u*2+1,mid+1,r,L,R,x));
		if(L<=mid&&pos==0)pos=max(pos,querys(u*2,l,mid,L,R,x));
		return pos;
	}
}p,s;
void prework(){
	pre[0]=a[0];
	for(int i=1;i<=n+1;i++)
		pre[i]=pre[i-1]+a[i];
	suf[n+1]=a[n+1];
	for(int i=n;i>=0;i--)
		suf[i]=suf[i+1]+a[i];
	p.init(),s.init();
	p.build(1,1,1,n);
	s.build(2,1,1,n);
	return;
}
void solve(){
	ll b,y,r,L,R1,R2,R,L1,L2,ansl,ansr;
	int f=1;
	cin>>n>>q;
	for(int i=1;i<=n;i++)
		cin>>a[i];
	for(int i=1;i<=n;i++)
		cin>>x[i];
	a[0]=a[n+1]=5e14;
	x[0]=-inf,x[n+1]=inf;
	prework();
	while(q--){
		cin>>b>>y>>r;
		L=upper_bound(x,x+(n+1)+1,y)-x;
		if(x[L]-y>r){
			cout<<b<<(q==0?'\n':' ');
			continue;
		}
		r-=(x[L]-y);
		y=x[L];
		if(b>=a[L])b+=a[L],f=1,ansl=ansr=L;
		else{
			if(y-x[L-1]>r){
				cout<<b<<(q==0?'\n':' ');
				continue;
			}
			if(b>=a[L-1]){
				r-=(y-x[L-1]);
				y=x[L-1];
				b+=a[L-1];
				f=-1,ansl=ansr=L-1;
			}
			else{
				cout<<b<<(q==0?'\n':' ');
				continue;
			}
		}
		int flag=0;
		while(true){
			if(b<a[ansr+1]&&b<a[ansl-1])break;
			if(f==1){
				L=ansr;
				R1=upper_bound(x,x+(n+1)+1,y+r)-x-1;
				if(L==R1)break;
				R2=p.queryp(1,1,n,L,n,b-pre[L]);
				if(x[R2]-y>r){
					b+=pre[R1]-pre[L];
					break;
				}
				else{
					b+=pre[R2-1]-pre[L];
					y=x[R2];
					r-=(x[R2]-x[L]);
					f=-1;
					ansr=R2-1;
				}
			}
			else{
				R=ansl;
				L1=lower_bound(x,x+(n+1)+1,y-r)-x;
				if(L1==R)break;
				L2=s.querys(1,1,n,1,R,b-suf[R]);
				if(y-x[L2]>r){
					b+=suf[L1]-suf[R];
					break;
				}
				else{
					b+=suf[L2+1]-suf[R];
					y=x[L2];
					r-=(x[R]-x[L2]);
					f=1;
					ansl=L2+1;
				}
			}
		}
		cout<<b<<(q==0?'\n':' ');
	}
	return;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int cid,T;
	cin>>cid>>T;
	while(T--)
		solve();
	return 0;
}
/*
1 1
5 1
3 1 2 5 13
-1000000000 -500000000 0 500000000 1000000000
7 499999999 2500000002
7 499999999 1000000000000000
8 499999999 1
8 499999999 2
8 499999999 1000
8 499999999 1001


*/
