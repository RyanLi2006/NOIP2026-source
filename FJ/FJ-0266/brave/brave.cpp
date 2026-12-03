#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=6e5+5;
int c,T,n,q,a[N],sum[N],x[N];
int st[N][30],lg[30];
//struct node{
//	int l,r,maxn,id;
//}tree[N*4];
//inline void pushup(int u){
//	if(tree[u<<1].maxn>=tree[u<<1|1].maxn){
//		tree[u].id=tree[u<<1].id;
//	}else{
//		tree[u].id=tree[u<<1|1].id;
//	}
//	tree[u].maxn=max(tree[u<<1].maxn,tree[u<<1|1].maxn);
//	return;
//}
//inline void build(int u,int l,int r){
//	tree[u]={l,r,0,0};
//	if(l==r){
//		tree[u].maxn=a[l];
//		tree[u].id=l;
//		return;
//	}
//	int mid=(l+r)>>1;
//	build(u<<1,l,mid);
//	build(u<<1|1,mid+1,r);
//	pushup(u);
//	return;
//}
//inline int query(int u,int l,int r){
//	if(l<=tree[u].l&&tree[u].r<=r) return tree[u].maxn;
//	int mid=(tree[u].l+tree[u].r)>>1,res=0;
//	if(l<=mid) res=max(res,query(u<<1,l,r));
//	if(mid<r) res=max(res,query(u<<1|1,l,r));
//	return res;
//}
inline void init(){
	for(int j=0;j<=25;j++){
		for(int i=1;i<=n;i++){
			st[i][j]=0;
		}
	}
	for(int i=0;i<=n;i++) st[i][0]=a[i];
	
	for(int j=1;(1<<j)<=n;j++){
		for(int i=1;i<=n;i++){
			st[i][j]=max(st[i][j-1],st[i+lg[j-1]][j-1]);
			//cout << i << "," << j << ":" << st[i][j] << "\n"; 
		}
	}
	return;
}
inline int query(int u,int l,int r){
	int tp=25,ans=0;
	if(l==r) return a[l];
	while(l<r){
		while(l+lg[tp]-1>r) tp-=1;
		ans=max(ans,st[l][tp]);
		l=l+lg[tp];
		//if(l+lg[tp]-1<=r)
	}
	return ans;
}
inline void solve(){
	//数组记得初始化！！！ 
	for(int i=1;i<=n;i++) sum[i]=0;
	for(int i=1;i<=n;i++) cin >> a[i],sum[i]=sum[i-1]+a[i];
	for(int i=1;i<=n;i++) cin >> x[i];
	init();
	//build(1,1,n);
	while(q--){
		int b,now,t;
		cin >> b >> now >> t;
		int l=0,r=n;
		while(l<=r){
			int mid=(l+r)>>1;
			if(x[mid]>=now) r=mid-1;
			else l=mid+1;
		}
		int pos=l;//pos是下一个应该到达的地方。
		//cout << "下一个到达:" << pos << "\n";
		int lastL=-1,lastR=-1,L=l,R=l-1;
		while(t){
			//二分找右侧最值
			if(lastL==L&&lastR==R) break;
			lastL=L,lastR=R;
			//cout << "?\n";
			pos=R+1;
			while(b>=a[pos]){
				l=pos,r=n;
				while(l<=r){
					int mid=(l+r)>>1;
					if(query(1,pos,mid)<=b) l=mid+1;
					else r=mid-1;
				}
				int lim=x[r]-now;
				if(lim>t){//时间不足以让我前往右边最大的那个位置。 
					//cout << "对啊！\n";
					int u=pos,v=r;
					while(u<=v){
						int mid=(u+v)>>1;
						if(x[mid]-now<=t) u=mid+1;
						else v=mid-1;	
					}//最远最远只能到v 
					R=v;
					b+=sum[v]-sum[pos-1]; 
					t=0;
					break;
				}else t-=lim; 
				R=max(r,R);
				b+=sum[r]-sum[pos-1];
				pos=r+1;
				now=x[r];
				//cout << "我现在在" << now << "\n" << r << "!\n" << b << "!\n";
				if(r>=n||!t) break;
			}
			if(R>=n||!t) break;
			pos=L-1;
			while(b>=a[pos]){
				l=1,r=pos;
				while(l<=r){
					int mid=(l+r)>>1;
					if(query(1,mid,pos)<=b) r=mid-1;
					else l=mid+1;
				}
				int lim=now-x[l];
				if(t<lim){
					//cout << "Yes!\n";
					int u=l,v=pos;
					while(u<=v){
						int mid=(u+v)>>1;
						if(now-x[mid]<=t) v=mid-1;
						else u=mid+1; 
					}//最远最远只能到u 
					L=u;
					b+=sum[pos]-sum[u-1];
					t=0;
					break;
				}else t-=lim;
				L=min(L,l);
				b+=sum[pos]-sum[l-1];
				pos=l-1;
				now=x[l];
				//cout << "我现在在" << now << "\n" << l << "\n" << b << "\n";
				if(l<=1||!t) break;
			}
			//exit(0);
			//cout << "这轮过后L:" << L << ",R:" << R << "\n";
			if(L<=1||!t) break;
		}
		cout << b << " ";
	}
	cout << "\n";
	return;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout); 
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	lg[0]=1;
	for(int i=1;i<=25;i++) lg[i]=lg[i-1]*2;
	cin >> c >> T;
	while(T--){
		cin >> n >> q;
		//if(n<=2000&&q<=2000) 
		solve();
	}
	return 0;
}
/*
0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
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
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
不是，为啥调不出来啊？？？>>>>>>>>>>>>>>>>>>>>>> 
*/ 
