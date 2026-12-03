#include<bits/stdc++.h>
using namespace std;
#define LL long long
const int maxn=1e6+5,inf=(1e9)+1;
struct node{LL M,M2;}t[maxn<<4];//,lzy
int c,T,n,q,a[maxn],x[maxn];
LL s[maxn]; 
void pushup(int u){t[u].M=max(t[u*2].M,t[u*2+1].M),t[u].M2=max(t[u*2].M2,t[u*2+1].M2);}
//void pushdown(int u){
//	if(t[u].lzy){
//		t[u*2].M=t[u*2].s=0,t[u*2].lzy=1;
//		t[u*2+1].M=t[u*2+1].s=0,t[u*2+1].lzy=1;
//		t[u].lzy=0;
//	}
//}
void build(int u,int l,int r){
//	t[u].lzy=0;
	if(l==r){
		t[u].M=a[l]-s[l-1];
		t[u].M2=a[l]-(s[n]-s[l]);
//		t[u].lzy=0;
		return;
	}
	int mid=(l+r)/2; 
	build(u*2,l,mid);
	build(u*2+1,mid+1,r);
	pushup(u);
}
//void update(int u,int l,int r,int x,int y){
//	if(l>=x&&r<=y){
//		t[u].M=t[u].s=0,t[u].lzy=1;
//		return;
//	}
//	pushdown(u);
//	int mid=((l+r)/2);
//	if(x<=mid) update(u*2,l,mid,x,y);
//	if(y>mid) update(u*2+1,mid+1,r,x,y);
//	pushup(u);
//}
//int query(int u,int l,int r,int x,int v){
//	if(!t[u].s) return mk(r+1,v);
//	if(t[u].M<=){
//		if(v>=t[u].M) return mk(l+1,v+t[u].M);
//		return mk(l,v);
//	}
//	pushdown(u);
//	int mid=((l+r)/2);
//	pii res;
//	if(x<=mid) res=query(u*2,l,mid,x,v);
//	if(x<=mid&&res.fi==mid+1) return query(u*2+1,mid+1,r,x,v+res.se);
//	if(x>mid) return query(u*2+1,mid+1,r,x,v);
//	return res;
//}
//int qsum(int u,int l,int r,int x,int y){
//	if(l>=x&&r<=y) return t[u].s;
//	int res=0,mid=(l+r)/2;
//	pushdown(u);
//	if(x<=mid) res+=qsum(u*2,l,mid,x,y);
//	if(y>mid) res=qsum(u*2+1,mid+1,r,x,y);
//	pushup(u);
//	return res;
//}
int query(int u,int l,int r,int x,LL v){
	if(x>n) return n+1;
	if(v>=t[u].M) return r+1;
	if(l==r) return l; 
	int res=0,mid=(l+r)/2;
	if(x<=mid) res=query(u*2,l,mid,x,v);
	if(x<=mid&&res==mid+1) return query(u*2+1,mid+1,r,x,v);
	if(x>mid) return query(u*2+1,mid+1,r,x,v);
	return res;
}
int query2(int u,int l,int r,int x,LL v){
	if(x<1) return 0;
	if(v>=t[u].M2) return l-1;
	if(l==r) return l;
	int res=0,mid=(l+r)/2;
	if(x>mid) res=query2(u*2+1,mid+1,r,x,v);
	if(x>mid&&res==mid) return query2(u*2,l,mid,x,v);
	if(x<=mid) return query2(u*2,l,mid,x,v);
	return res;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i],s[i]=s[i-1]+a[i];
		build(1,1,n);
		x[n+1]=inf;
		x[0]=-inf;
		while(q--){
			int y,ll,rr;
			LL b,r;
			cin>>b>>y>>r;
			int L=1,R=n+1,res=0;
			while(L<=R){
				int mid=(L+R+1)/2;
				if(x[mid]>=y) R=mid-1;
				else L=mid+1,res=mid;
			}
			r-=x[res]-y;
			if(r<0){
				cout<<b;
				if(q) cout<<' '; 
				continue;
			}
			y=res;
			ll=y,rr=y+1;
//			cout<<y<<' ';
			int lstb=-1,w=1;
			LL d=0;
			while(1){
//				cout<<b<<'b'<<' ';
				int nw;
				if(w){
					nw=query(1,1,n,rr,b-d-s[y]);
//					cout<<nw<<' '; 
					if(x[nw]-x[y]>=r){
						int L=rr,R=nw-1,res=rr-1;
						while(L<=R){
							int mid=(L+R+1)/2;
							if(x[mid]-x[y]>r) R=mid-1;
							else L=mid+1,res=mid; 
						}
						b+=s[res]-s[rr-1];
						break;
					}
					if(nw>y){
						r-=x[nw]-x[y];
						b+=s[nw-1]-s[rr-1];
						d+=s[nw-1]-s[rr-1];
						y=nw;
						rr=max(rr,nw);
					}
					if(nw==n+1) break;
//					cout<<x[nw]-x[y];
					if(lstb==b) break;
					lstb=b;
//					cout<<b<<'\n';
				}
				else{
					nw=query2(1,1,n,ll,b-d-(s[n]-s[y-1]));
//					cout<<nw<<' ';
					if(x[y]-x[nw]>=r){
						int R=ll,L=nw+1,res=ll+1;
						while(L<=R){
							int mid=(L+R+1)/2;
							if(x[y]-x[mid]>r) L=mid+1;
							else R=mid-1,res=mid; 
						}
						b+=s[ll]-s[res-1];
						break;
					}
					if(nw<y){
						r-=x[y]-x[nw];
						b+=s[ll]-s[nw];
						d+=s[ll]-s[nw];
						y=nw;
						ll=min(ll,nw);
					}
					if(nw==0) break;
					if(lstb==b) break;
					lstb=b;
//					cout<<b<<'\n';
				}
				w^=1;
			}
			cout<<b;//<<'\n';
			if(q) cout<<' ';
		}
		cout<<'\n'; 
	}
	return 0;
}
//11:30 Í¨¹ı T2£¬¿Ö¾åÕ½Ê¤£¡ 
/*
0 1
6 6
2 30 2 30 1 1
-6 -4 -2 0 2 4
25 -3 2
25 -3 3
25 -3 4
24 -3 1000
25 -3 1000
26 -3 1000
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
*/
