#include<bits/stdc++.h>
#define endl "\n"
#define int long long
using namespace std;
//struct tree{
//	int l,r,mx,mpos
//}tr[400010]; 
int a[100010];//多测要清，多测要清，多测要清，重要的事情说三遍 
int x[100010];
int sum[100010];
//void pushup(int u){//
////	tr[u].mx=max(tr[u<<1].mx,tr[u<<1|1].mx);
//	if(tr[u<<1].mx>tr[u<<1|1].mx){
//		tr[u].mx=tr[u<<1].mx;
//		tr[u].mpos=tr[u<<1].mpos;
//	}else{
//		tr[u].mx=tr[u<<1|1].mx;
//		tr[u].mpos=tr[u<<1|1].mpos;
//	}
//	return;
//} 
//void build(int u,int l,int r){//
//	tr[u].l=l,tr[u].r=r;
//	if(l==r){
//		tr[u].mx=a[l];
//		tr[u].mpos=l;
//		return;
//	}
//	int mid=(l+r)>>1;
//	build(u<<1,l,mid);
//	build(u<<1|1,mid+1,r);
//	pushup(u);
//	return;
//}
//int query1(int u,int l,int r){//查找最大值 
//	if(l<=tr[u].l&&tr[u].r<=r){
//		return tr[u].mx;
//	}
//	int mid=(l+r)>>1;
//	int mx=LLONG_MIN/2;
//	if(l<=mid)mx=max(mx,query1(u<<1,l,mid));
//	if(mid+1<=r)mx=max(mx,query1(u<<1|1,mid+1,r));
//	return mx;
//}
//int query2(int u,int l,int r){//查找最大值位置 
//	if(l<=tr[u].l&&tr[u].r<=r){
//		return tr[u].mpos;
//	}
//	int mid=(l+r)>>1;
//	int ans1=0,ans2=0;
//	if(l<=mid)ans1=query2(u<<1,l,mid);
//	if(mid+1<=r)ans2=query2(u<<1|1,mid+1,r);
//	if(a[ans1]>=a[ans2]){
//		return ans1;
//	}
//	return ans2;
//}
//bool check1(int en,int be){//从左往右 
//	int mp=query2(1,be+1,en);
//	
//}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int i=1;i<=n;i++){
			sum[i]=sum[i-1]+a[i];
		}
//		build(1,1,n);
		while(q--){
			int b,y,rr;
			cin>>b>>y>>rr;
			//查找左边最近的东西 
			if(y>x[n]){
				cout<<b<<" ";
				continue;
			}
			int l=1,r=n,pos1=0;
			while(l<=r){
				int mid=(l+r)>>1;
				if(x[mid]<=y){
					pos1=mid;
					l=mid+1;
				}else{
					r=mid-1; 
				}
			}
//			cout<<b<<" ";
			int pos2=pos1+1;
			int ans1=pos2,ans2=pos1;
//			cout<<pos1<<" "<<pos2<<endl;
			for(int i=pos2;i<=n;i++){
				if(rr<x[i]-y){//在右边都走不完 
					ans1=-1;//标记一下 
					break;
				}
				rr-=(x[i]-y);
				y=x[i];
				if(b>=a[i]){
					b+=a[i];
					if(i>=n){//打通关了 
						ans1=-1;//标记一下 
						break;
					}
				}else{
					ans1=i;
					break;
				}
			}
			if(ans1==-1){
				cout<<b<<" ";
				continue;
			}
//			//之所以用pos1开头，是因为可以忽视中间打过的东西 
			for(int i=pos1;i>=1;i--){
				if(rr<y-x[i]){//走不到 
					ans2=-1;
					break;
				}
				rr-=(y-x[i]);
				y=x[i];
				if(b>=a[i]){
					b+=a[i];
					if(i<=1){
						ans2=-1;
						break;
					}
				}else{
					break;
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
