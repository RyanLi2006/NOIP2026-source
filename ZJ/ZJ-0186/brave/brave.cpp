#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5;
int c,T,n,q,a[N],x[N],tr[N<<2],L,R,sum[N];
void push_up(int u){
	tr[u]=tr[u<<1]+tr[u<<1|1];
}
void build(int l,int r,int u){
	if(l==r){
		tr[u]=a[l];
		return;
	}
	int mid=l+r>>1;
	build(l,mid,u<<1);
	build(mid+1,r,u<<1|1);
	push_up(u);
}
void update(int L,int R,int l,int r,int u){
	if(L>R) return;
	if(L<=l&&r<=R){
		tr[u]=0;
		return;
	}
	int mid=l+r>>1;
	if(L<=mid) update(L,R,l,mid,u<<1);
	if(R>mid) update(L,R,mid+1,r,u<<1|1);
	push_up(u);
}
int query(int L,int R,int l,int r,int u){
	if(L>R) return 0;
	if(L<=l&&r<=R) return tr[u];
	int mid=l+r>>1,res=0;
	if(L<=mid) res+=query(L,R,l,mid,u<<1);
	if(R>mid) res+=query(L,R,mid+1,r,u<<1|1);
	return res;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	if(c>=15&&c<=17){
		while(T--){
			cin>>n>>q;
			for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i];
			for(int i=1;i<=n;i++) cin>>x[i];
			while(q--){
				int val,pos,tot;
				cin>>val>>pos>>tot;
				int ans=val;
				for(int i=1;i<=n;i++){
					if(x[i]-pos<=tot&&sum[i-1]+val>=a[i]) ans=val+sum[i];
					else break;
				}
				cout<<ans<<' ';
			}
			cout<<'\n';
		}
		return 0;
	}
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		while(q--){
			build(1,n,1);
			int val,pos,tot;
			cin>>val>>pos>>tot;
			int tim=0,tag=1;
			int p=lower_bound(x+1,x+1+n,pos)-x;
			if(p>n){
				cout<<val<<' ';
				continue;
			}
			int dis=x[p]-pos;
			if(dis<=tot){
				tim=dis;
				if(val>=a[p]){
					pos=x[p];
					val+=a[p];
					update(p,p,1,n,1);
					L=p-1,R=p+1;
				}else{
					pos=x[p];
					tag=0;
					L=n,R=1;
				}
			}else{
				cout<<val<<' ';
				continue;
			}
			while(tim<=tot){
				if(tag==1){
					int idx=lower_bound(x+1,x+1+n,pos)-x;
					if(idx>=n) break;
					int l=idx+1,r=n,res=-1;
					int diff=tot-tim;
					for(int i=max(R,l);i<=r;i++){
						if(query(idx+1,i-1,1,n,1)+val>=query(i,i,1,n,1)&&x[i]-x[idx]<=diff) res=i;
						else break;					
					}
					if(res==-1) break;
					val+=query(idx+1,res,1,n,1);
					update(idx+1,res,1,n,1);
					tim+=x[res]-x[idx];
					R=res;
					if(res==n) break;
					diff=tot-tim;
					if(x[res+1]-x[res]<=diff){
						pos=x[res+1];
						tim+=x[res+1]-x[res];
						tag=0;
					}else break;
				}else{
					int idx=lower_bound(x+1,x+1+n,pos)-x;
					if(idx<=1) break;
					int l=1,r=idx-1,res=-1;
					int diff=tot-tim;
					for(int i=min(L,r);i>=l;i--){
						if(query(i+1,idx-1,1,n,1)+val>=query(i,i,1,n,1)&&x[idx]-x[i]<=diff) res=i;
						else break;					
					}
					if(res==-1) break;
					val+=query(res,idx-1,1,n,1);
					update(res,idx-1,1,n,1);
					tim+=x[idx]-x[res];
					L=res;
					if(res==1) break;
					diff=tot-tim;
					if(x[res]-x[res-1]<=diff){
						pos=x[res-1];
						tim+=x[res]-x[res-1];
						tag=1;
					}else break;
				}
			}
			cout<<val<<' ';
		}
		cout<<'\n';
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

0 1
5 1
1 1 1 1 1
1 2 3 4 5
1 0 2

0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
4 5 1000000000000000

0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
11 8 100
*/