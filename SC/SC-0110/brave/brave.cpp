#include<bits/stdc++.h>
using namespace std;
#define int long long 
#define pnt pair<int,int>
#define lowbit(x) ((x)&(-(x)))
int n,q,a[1000001],x[1000001];
struct node{
	int l,r,maxx;
}t[4000001];
void pushup(int u){
	t[u].maxx=max(t[u<<1].maxx,t[u<<1|1].maxx);
}
void build(int u,int l,int r){
	t[u].l=l;
	t[u].r=r;t[u].maxx=0;
	if(l==r){
		t[u].maxx=a[l];
		return ;
	}
	int mid=(t[u].l+t[u].r)>>1;
	build(u<<1,l,mid);
	build(u<<1|1,mid+1,r);
	pushup(u);
}
int queryqian(int u,int l,int r,int val){
	if(t[u].maxx<=val)return 0;
	if(t[u].l==t[u].r)return t[u].l;
	if(l<=t[u].l&&t[u].r<=r){
		if(t[u<<1].maxx>val){
			return queryqian(u<<1,l,r,val);
		}else{
			return queryqian(u<<1|1,l,r,val);
		}
	}
	int mid=(t[u].l+t[u].r)>>1;
	if(r<=mid)return queryqian(u<<1,l,r,val);
	if(l>mid)return queryqian(u<<1|1,l,r,val);
	int res=queryqian(u<<1,l,r,val);
	if(res)return res;
	else return queryqian(u<<1|1,l,r,val);
}
int queryhou(int u,int l,int r,int val){
	if(t[u].maxx<=val)return 0;
	if(t[u].l==t[u].r)return t[u].l;
	if(l<=t[u].l&&t[u].r<=r){
		if(t[u<<1|1].maxx>val){
			return queryhou(u<<1|1,l,r,val);
		}else{
			return queryhou(u<<1,l,r,val);
		}
	}
	int mid=(t[u].l+t[u].r)>>1;
	if(r<=mid)return queryhou(u<<1,l,r,val);
	if(l>mid)return queryhou(u<<1|1,l,r,val);
	int res=queryhou(u<<1|1,l,r,val);
	if(res)return res;
	else return queryhou(u<<1,l,r,val);
}
int sum[1000001];
/*
flag=1 : 在右端点 向右走
flag=-1: 在左端点，向左走
没有吃掉 l 或 r
*/
int calc(int val,int l,int r,int ti,int flag){
//	printf("%lld %lld %lld %lld %lld %lld %lld\n",a[l],a[r],val,l,r,ti,flag);
	if(ti<0){
		return 0;
	}
	if(val<a[l]&&val<a[r]){
		return 0;
	}
	if(flag==1){
		if(r==n+1)return 0;
		int id=queryqian(1,r,n,val); //找到后缀第一个大于val的
//		printf("%d\n",a[id]);
		if(id==0){
			if(x[n]-x[r]>ti){
				id=upper_bound(x+1,x+1+n,x[r]+ti)-x-1;
				return sum[id]-sum[r-1];
			}else{
				return sum[n]-sum[r-1];
			}
		}
		if(x[id]-x[r]>ti){ //时间到了
			id=upper_bound(x+1,x+1+n,x[r]+ti)-x-1;
			return sum[id]-sum[r-1];
		}else{
			val=val+sum[id-1]-sum[r-1];
			ti-=(x[id]-x[r]);
			if(val>=a[id]){
				return sum[id-1]-sum[r-1]+calc(val,l,id,ti,flag);
			}else{
//			printf("%lld %lld\n",id,l);
				return sum[id-1]-sum[r-1]+calc(val,l,id,ti-(x[id]-x[l]),-flag);
			}
		}
	}else{
		if(l==0)return 0;
		int id=queryhou(1,1,l,val); //找到前缀第一个大于val的
		if(id==0){
//		printf("%lld %lld %lld %lld %lld-----\n",x[l],x[1],ti,l,sum[l]);
			if(x[l]-x[1]>ti){
				id=lower_bound(x+1,x+1+n,x[l]-ti)-x;
//		printf("------%lld\n",id);
				return sum[l]-sum[id-1];
			}else{
//				val=val+sum[l];
				return sum[l];
			}
		}
		if(x[l]-x[id]>ti){
			id=lower_bound(x+1,x+1+n,x[l]-ti)-x;
			val=val+sum[l]-sum[id-1];
			return sum[l]-sum[id-1];
		}else{
			val=val+sum[l]-sum[id];
			ti-=(x[l]-x[id]);
//			printf("%d %d %d\n",l,id,r);
			if(val>=a[id]){
				return sum[l]-sum[id]+calc(val,id,r,ti,flag);
			}else{
				return sum[l]-sum[id]+calc(val,id,r,ti-(x[r]-x[id]),-flag);
			}
		}
	}
}
void solve(){
	cin>>n>>q;
//	if(dataid==140){
//		cerr<<n<<" "<<q<<"\n";
//	}
	for(int i=1;i<=n;i++){
		cin>>a[i];sum[i]=a[i];
//		if(dataid==140){
//			cerr<<a[i]<<" ";
//		}
		sum[i]+=sum[i-1];
	}
//	if(dataid==140){
//		cerr<<endl;
//	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
//		if(dataid==140){
//			cerr<<x[i]<<" ";
//		}
	}
//	if(dataid==140){
//		cerr<<endl;
//	}
	build(1,1,n);
	for(int i=1;i<=q;i++){
		int val,y,r;
		cin>>val>>y>>r;
//		if(dataid==140){
//			cerr<<val<<" "<<y<<" "<<r<<"\n";
//		}
		int id=lower_bound(x+1,x+1+n,y)-x;
		if(id==n+1){
			if(i!=q)cout<<val<<" ";
			else cout<<val;
		}else{
			if(i!=q)cout<<val+calc(val,id-1,id,r-(x[id]-y),1)<<" ";
			else cout<<val+calc(val,id-1,id,r-(x[id]-y),1);
		}
	}
//	cout<<endl;
	cout<<"\n";
	for(int i=1;i<=n;i++){
		x[i]=0;sum[i]=0;a[i]=0;
	}
}
signed main(){
//	system("fc /W /n brave7.ans brave.out");return 0;
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int T=1,c;
	cin>>c>>T;
	for(int i=1;i<=T;i++){
		solve();
	}
//	while(T--){
//		solve();
//	}
}
/*
1h
实现了 log^2
0 1
6 1
2 1 1 1 1 1
-6 -4 -2 0 2 4
2 3 1000
*/