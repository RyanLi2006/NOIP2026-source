#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+7,inf=1e18;
int n,q,a[N],x[N],pre[N];
bool vis[N]; 
map<int,int> mp;
void work() {
	cin>>n>>q;
	mp.clear();
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) {
		cin>>x[i];
		mp[x[i]]=i;
	}
	while(q--) {
		int b,y,r,op=1;
		cin>>b>>y>>r;
		while(r>0) {
			y+=op,r--;
			if(mp[y]) {
				if(vis[y]&&b<a[mp[y]]) {
					break;
				}
				if(b>=a[mp[y]]) {
					b+=a[mp[y]];
					a[mp[y]]=0;
					vis[y]=0;
					mp.erase(y); 
				}
				else {
					vis[y]=1;
					op*=-1;
				}
			}
		}
		cout<<b<<' ';
	}
	cout<<'\n';
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--) {
		work();
	}
}
/*#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+7,inf=1e18;
int n,q,a[N],x[N],pre[N];
bool vis[N]; 
struct segtree_for_time{
	int treel[N*4],treer[N*4];//区间左部点与区间右部点的坐标 
	void init() {
		memset(treel,0,sizeof(treel));
		memset(treer,0,sizeof(treer));
	}
	int ls(int k) {return k*2;}
	int rs(int k) {return k*2+1;}
	void pushup(int k) {
		treel[k]=treel[ls(k)];
		treer[k]=treer[rs(k)];
	}
	void build(int k,int l,int r) {
		if(l==r){
			treel[k]=x[l];
			treer[k]=x[l];
			return;
		}
		int mid=(l+r)>>1;
		build(ls(k),l,mid);
		build(rs(k),mid+1,r);
		pushup(k);
	}
	int lquery(int k,int l,int r,int t,int xx) {//lt:sheng yu shi jian
		if(l==r) {
			return l;
		}
		int mid=(l+r)/2;
//		cout<<treel[k]<<' '<<treer[k]<<' '<<l<<' '<<r<<'\n';
		if(xx-treer[ls(k)]<=t&&xx>x[l]) {
			return lquery(ls(k),l,mid,t,xx);//坐儿子的右端点 
		}
		else if(xx-treer[rs(k)]<=t&&xx>x[mid+1]) {
			return lquery(rs(k),mid+1,r,t,xx);//右儿子的右端点
		}
		return inf;
	} 
	int rquery(int k,int l,int r,int t,int xx) {
		if(l==r) {
			return l;//可以向右走到x[l]
		}
		int mid=(l+r)/2;
		if(treel[rs(k)]-xx<=t&&xx<x[mid]) {
			return rquery(rs(k),mid+1,r,t,xx);//r儿子的l端点 
		}
		else if(treel[ls(k)]-xx<=t&&xx<x[r]) return rquery(ls(k),l,mid,t,xx);//l儿子的l端dian
		return inf;
	}
}ttree;
struct segtree_for_brave{
	int treel[N*4],treer[N*4],treemax[N*4];//区间左部点与区间右部点的坐标 
	int ls(int k) {return k*2;}
	int rs(int k) {return k*2+1;}
	void init() {
		memset(treel,0,sizeof(treel));
		memset(treer,0,sizeof(treer));
		memset(treemax,0,sizeof(treemax));
	}
	void pushup(int k) {
		treel[k]=treel[ls(k)];
		treer[k]=treer[rs(k)];
		treemax[k]=max(treemax[ls(k)],treemax[rs(k)]);
	}
	void build(int k,int l,int r) {
		if(l==r){
			treel[k]=a[l];
			treer[k]=a[l];
			treemax[k]=a[l];
			return;
		}
		int mid=(l+r)>>1;
		build(ls(k),l,mid);
		build(rs(k),mid+1,r);
		pushup(k);
	}
	int lquery(int k,int l,int r,int xx,int pos) {//lt:sheng yu shi jian
//		cout<<k<<' '<<l<<' '<<r<<' '<<xx<<' '<<pos<<'\n';
		if(l==r) {
			return l;
		}
		int mid=(l+r)/2;
//		cout<<treel[k]<<' '<<treer[k]<<' '<<l<<' '<<r<<'\n';
		if(treer[ls(k)]<=xx&&treemax[rs(k)]<=xx&&x[l]<=pos) {
			return lquery(ls(k),l,mid,xx,pos);
		}
		else if(treer[rs(k)]<=xx&&x[mid+1]<=pos) {
			return lquery(rs(k),mid+1,r,xx,pos);
		}
		return pos;
	} 
	int rquery(int k,int l,int r,int xx,int pos) {
		if(l==r) {
			return l;
		}
		int mid=(l+r)/2;
		cout<<k<<' '<<l<<' '<<r<<' '<<treer[rs(k)]<<' '<<treemax[ls(k)]<<' '<<pos<<'\n';
		if(treer[rs(k)]<=xx&&treemax[ls(k)]<=xx&&x[r]>=pos) {
			return rquery(rs(k),mid+1,r,xx,pos);
		}
		else if(treer[ls(k)]<=xx&&x[mid]>=pos) {
			return rquery(ls(k),l,mid,xx,pos);
		}
		return pos;
	}
}btree; 
void clear() {
	memset(a,0,sizeof(a));
	memset(x,0,sizeof(x));
	ttree.init();
	btree.init();
} 
void work() {
	clear();
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	for(int i=1;i<=n;i++) {
		x[i]+=100;
//		cout<<x[i]<<' ';
	}
	for(int i=1;i<=n;i++) pre[i]=pre[i-1]+a[i];
	ttree.build(1,1,n);
	btree.build(1,1,n);
	while(q--) {
		int b,y,r,op=1,begin=-inf,end=inf;
		cin>>b>>y>>r;
//		y+=100;
		int pos=y;
		for(;;) {
			if(op) {
				int rt=ttree.rquery(1,1,n,r,pos);
				int rb=btree.rquery(1,1,n,b,pos);
				cout<<rb<<' '<<rt<<'\n';
				if(rt>rb) {
					pos=x[rb];
					begin=max(begin,rb),end=min(end,rb);
//					cout<<begin<<' '<<end<<'\n';
					vis[rb+1]=1;
					op^=1;
				}
				else {
					pos=x[rt];
					begin=max(begin,rt),end=min(end,rt);
//					cout<<begin<<' '<<end<<'\n';
					break;
				}
			}
			else {
				int lt=ttree.lquery(1,1,n,r,pos);
				int lb=btree.lquery(1,1,n,b,pos);
				if(lt<lb) {
					pos=x[lb];
					begin=max(begin,lb),end=min(end,lb);
//					cout<<begin<<' '<<end<<'\n';
					vis[lb-1]=1;
					op^=1;
				}
				else {
					pos=x[lt];
					begin=max(begin,lt),end=min(end,lt);
//					cout<<begin<<' '<<end<<'\n';
					break;
				}
			}
		} 
//		cout<<begin<<' '<<end<<'\n';
	}
}
signed main(){
	int c,t;
	cin>>c>>t;
	while(t--) {
		work();
	}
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

*/
