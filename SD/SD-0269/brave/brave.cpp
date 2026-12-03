#include<iostream>
#include<algorithm>
#define int long long
using namespace std;
int c,T,n,q,a[501000],d[501000];
bool vis[501000];
int check(int sum,int l,int r,int op,int t){
	if(t<0)return sum;
	if(!op&&l<1)return sum;
	if(op&&r>n)return sum;
	if(op){
		if(sum>=a[r]){
			return check(sum+a[r],l,r+1,op,t-(d[r+1]-d[r]));
		}
		else{
			if(vis[l])return sum;
			vis[l]=1;
			return check(sum,l,r,op^1,t-(d[r]-d[l]));
		}
	}
	else{
		if(sum>=a[l]){
			return check(sum+a[l],l-1,r,op,t-(d[l]-d[l-1]));
		}
		else{
			if(vis[r])return sum;
			vis[r]=1;
			return check(sum,l,r,op^1,t-(d[r]-d[l]));
		}
	}
}
int ans[501000];
int b[501000],y[501000],r[501000];
int xz[501000],sum[501000];
int xzb[51000][30],xz2[501000];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		bool sub_C=1;
		bool sub_B=1;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(a[i]>30)sub_B=0;
		}
		for(int i=1;i<=n;i++)cin>>d[i];
		for(int j=1;j<=q;j++){
			cin>>b[j]>>y[j]>>r[j];
			if(y[j]>=d[1])sub_C=0;
		}
//		if(sub_B){
//			for(int i=1;i<=n;i++){
//				xz[i]=max(xz[i-1],a[i]-sum[i-1]);
//				sum[i]=sum[i-1]+a[i];
//			}
//			for(int i=1;i<=n;i++){
//				xz2[i]=xz[n-i+1];
//			}
//			for(int j=1;j<=q;j++){
//				int i=upper_bound(d+1,d+1+n,y[j])-d;
//				if(r[j]<(i-y[j])){
//					ans[j]=b[j];
//					continue;
//				}
//				r[j]-=(i-y[j]);
//				int L=R=i;
//				int ans=b[j];
//				while(1){
//					int t1=upper_bound(xz+1+L,xz+1+n,ans-sum[i-1])-xz-1;
//					if(t1==n){
//						
//					}
////					int t2=upper_bound(d+1,d+1+n,y[j]+r[j])-d-1;
//				}
//			}
//		}
		if(sub_C){
			for(int i=1;i<=n;i++){
				xz[i]=max(xz[i-1],a[i]-sum[i-1]);
				sum[i]=sum[i-1]+a[i];
			}
			for(int j=1;j<=q;j++){
				int t1=upper_bound(xz+1,xz+1+n,b[j])-xz-1;
				int t2=upper_bound(d+1,d+1+n,y[j]+r[j])-d-1;
				ans[j]=b[j]+sum[min(t1,t2)];
				cout<<ans[j];
				if(j<q)cout<<" ";
			}
			cout<<endl;
			continue;
		}
		for(int j=1;j<=q;j++){
			for(int i=1;i<=n;i++)vis[i]=0;
			int i=upper_bound(d+1,d+1+n,y[j])-d;
			if(d[i]<y[j]){
				ans[j]=b[j];
				continue;
			}
			ans[j]=check(b[j],i-1,i,1,r[j]-(d[i]-y[j]));
			cout<<ans[j];
			if(j<q)cout<<" ";
		}
		cout<<endl;
	}
}//fc brave7.ans brave.out
