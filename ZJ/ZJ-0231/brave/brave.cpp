#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+5;
int c,T;
int n,q,a[N],x[N];
ll pre[N],suf[N],A;
int l,r;
struct SGTnxt{
	int tot,len,root[N];
	ll v[N],b[N];
	struct node{
		int mn,ls,rs;
	}tr[N*23];
	void init(){
		for(int i=0;i<(N*23);i++) tr[i].mn=N;
	}
	inline void pushup(int p){
		tr[p].mn=min(tr[tr[p].ls].mn,tr[tr[p].rs].mn);
	}
	inline void modify(int l,int r,int x,int q,int &p,int k){
		p=++tot;
		tr[p]=tr[q];
		if(l==r){
			tr[p].mn=min(tr[p].mn,k);
			return;
		}
		int mid=(l+r)>>1;
		if(x<=mid) modify(l,mid,x,tr[q].ls,tr[p].ls,k);
		else modify(mid+1,r,x,tr[q].rs,tr[p].rs,k);
		pushup(p);
	}
	inline int query(int l,int r,int x,int y,int p){
		if(r<x||l>y) return n+1;
		if(l>=x&&r<=y) return tr[p].mn;
		int mid=(l+r)>>1;
		return min(query(l,mid,x,y,tr[p].ls),query(mid+1,r,x,y,tr[p].rs));
	}
	inline void build(){
		for(int i=0;i<=tot;i++) tr[i].mn=n+1,tr[i].ls=tr[i].rs=0; // p->i
		for(int i=1;i<=n;i++) v[i]=b[i]=a[i]-pre[i-1];
		tot=0;
		sort(b+1,b+n+1);
		len=unique(b+1,b+n+1)-b-1;
		for(int i=1;i<=n;i++) v[i]=lower_bound(b+1,b+len+1,v[i])-b;
//		cerr<<"V";
//		for(int i=1;i<=n;i++) cerr<<v[i]<<" \n"[i==n];
		for(int i=1;i<=n+1;i++) root[i]=0;
		for(int i=n;i>=1;i--){
			modify(1,len,v[i],root[i+1],root[i],i);
		}
	}
	inline int findnxt(){
		if(A-pre[r]>=b[len]||r==n) return n+1;
		int L=upper_bound(b+1,b+len+1,A-pre[r])-b;
//		cerr<<L<<'\n';
		return min(n+1,query(1,len,L,len,root[r+1]));
	}
}T1;
//int findnxt(ll p){
//	for(int i=r+1;i<=n;i++){
//		if(A-pre[r]<a[i]-pre[i-1]) return i;
//	}
//	return n+1;
//}
struct SGTpre{
	int tot,len,root[N];
	ll v[N],b[N];
	struct node{
		int mx,ls,rs;
	}tr[N*23];
	inline void pushup(int p){
		tr[p].mx=max(tr[tr[p].ls].mx,tr[tr[p].rs].mx);
	}
	inline void modify(int l,int r,int x,int q,int &p,int k){
		p=++tot;
		tr[p]=tr[q];
		if(l==r){
			tr[p].mx=max(tr[p].mx,k);
			return;
		}
		int mid=(l+r)>>1;
		if(x<=mid) modify(l,mid,x,tr[q].ls,tr[p].ls,k);
		else modify(mid+1,r,x,tr[q].rs,tr[p].rs,k);
		pushup(p);
	}
	inline int query(int l,int r,int x,int y,int p){
		if(r<x||l>y) return 0;
		if(l>=x&&r<=y) return tr[p].mx;
		int mid=(l+r)>>1;
		return max(query(l,mid,x,y,tr[p].ls),query(mid+1,r,x,y,tr[p].rs));
	}
	inline void build(){
		for(int i=0;i<=tot;i++) tr[i].mx=0,tr[i].ls=tr[i].rs=0; // p->i
		for(int i=1;i<=n;i++) v[i]=b[i]=pre[i]+a[i];
		tot=0;
		sort(b+1,b+n+1);
		len=unique(b+1,b+n+1)-b-1;
		for(int i=1;i<=n;i++) v[i]=lower_bound(b+1,b+len+1,v[i])-b;
		for(int i=0;i<=n;i++) root[i]=0;
		for(int i=1;i<=n;i++){
			modify(1,len,v[i],root[i-1],root[i],i);
		}
	}
	inline int findlst(){
		if(A+pre[l-1]>=b[len]||l==1) return 0;
		int L=upper_bound(b+1,b+len+1,A+pre[l-1])-b;
//		cerr<<L<<'\n';
		return query(1,len,L,len,root[l-1]);
	}
}T2;
//int findlst(ll p){
//	for(int i=l-1;i>=1;i--){
//		if(A+pre[l-1]<pre[i]+a[i]) return i;
//	}
//	return 0;
//}
int Q;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
//	freopen("brave-tmp.in","r",stdin);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>T;
	T1.init();
	while(T--){
		cin>>n>>q;
		Q+=q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int i=1;i<=n;i++) pre[i]=pre[i-1]+a[i];
		T1.build(); //
		T2.build();
		while(q--){
			ll p,tim,now;
			cin>>A>>p>>tim;
			if(p>x[n]){
				cout<<A<<' ';
				continue;
			}
			now=0;
			l=lower_bound(x+1,x+n+1,p)-x;
			r=l-1;
			int dir=1,t,w;
			while(1){
				if(dir==1&&p>x[n]) break;
				if(dir==-1&&p<x[1]) break;
				if(l>1&&r<n&&a[l-1]>A&&a[r+1]>A) break;
				if(dir==1){
					t=T1.findnxt();
					if(t==n+1){
						if(now+x[n]-p<=tim){
							A+=pre[n]-pre[r];
							break;
						}else{
							int u=upper_bound(x+1,x+n+1,p+tim-now)-x-1;
							if(u>r) A+=pre[u]-pre[r];
							break;
						}
					}else{
						if(now+x[t]-p<=tim){
							A+=pre[t-1]-pre[r];
							dir=-1;
							now+=x[t]-p;
							p=x[t];
							r=t-1;
						}else{
							int u=upper_bound(x+1,x+n+1,p+tim-now)-x-1;
							if(u>r) A+=pre[u]-pre[r];
							break;
						}
					}
				}else{
					w=T2.findlst();
					if(w==0){
						if(now+p-x[1]<=tim){
							if(l) A+=pre[l-1];
							break;
						}else{
							int u=lower_bound(x+1,x+n+1,p-(tim-now))-x;
							if(u<l) A+=pre[l-1]-pre[u-1];
							break;
						}
					}else{
						if(now+p-x[w]<=tim){
							A+=pre[l-1]-pre[w];
							dir=1;
							now+=p-x[w];
							p=x[w];
							l=w+1;
						}else{
							int u=lower_bound(x+1,x+n+1,p-(tim-now))-x;
							if(u<l) A+=pre[l-1]-pre[u-1];
							break;
						}
					}
				}
			}
			cout<<A<<' ';
		}
		cout<<'\n';
	}
//	cerr<<Q<<'\n';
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
*/

/*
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

