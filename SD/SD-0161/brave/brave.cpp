#include<iostream>
#include<cstdio>
#include<cstring>
#include<algorithm>
#include<vector>
#define ll long long
using namespace std;
const int N=5e5+5;
int n,q;
struct _{
	int X,val;
}a[N];
ll id[N];
ll sum[N];
ll mx1[N][23],mx2[N][23];
int llg[N];
inline ll ch1(int l,int r){
	int len=llg[r-l+1];
	return max(mx1[l][len],mx1[r-(1<<len)+1][len]);
}
inline ll ch2(int l,int r){
	int len=llg[r-l+1];
	return max(mx2[l][len],mx2[r-(1<<len)+1][len]);
}
inline int find1(int l,int r,ll val){
	while(l<r){
		int mid=(l+r)/2;
		if(ch1(l,mid)<=val) l=mid+1;
		else r=mid;
	}
	return l;
}
inline int find2(int l,int r,ll val){
	while(l<r){
		int mid=(l+r)/2;
		if(ch2(mid+1,r)<=val) r=mid;
		else l=mid+1;
	}
	return l;
}
void solve(){
	cin>>n>>q;
	int tm=llg[n]+1;
	for(int i=1;i<=n;i++) cin>>a[i].val,sum[i]=sum[i-1]+a[i].val;
	for(int i=1;i<=n;i++) cin>>a[i].X,id[i]=a[i].X;
	for(int i=1;i<=n;i++){
//		for(int j=1;j<=20;j++) mx1[i][j]=mx2[i][j]=1e18;
		mx1[i][0]=a[i].val-sum[i-1];
		mx2[i][0]=a[i].val+sum[i];
	}
	for(int i=1;i<=tm;i++){
		for(int j=1;j+(1<<i)-1<=n;j++){
			mx1[j][i]=max(mx1[j][i-1],mx1[j+(1<<(i-1))][i-1]);
			mx2[j][i]=max(mx2[j][i-1],mx2[j+(1<<(i-1))][i-1]);
		}
	}
	ll b;
	ll y;
	ll r;
	ll tmp1,tmp2;
	while(q--){
		tmp1=0,tmp2=0;
		cin>>b>>y>>r;
		int pos=upper_bound(id+1,id+n+1,y)-id-1;
		if(y>id[n]){
			cout<<b<<' ';
			continue;
		}
		ll las=b;
		while(1){
			int lim_r=upper_bound(id+1,id+n+1,y+r)-id-1;
			if(lim_r<=pos){
				cout<<b+tmp1+tmp2<<' ';
				break;
			}
			int pos1=min(find1(pos+1,n,b+tmp1-sum[pos]),lim_r);
			if(b+tmp1+sum[pos1-1]-sum[pos]>=a[pos1].val){
				cout<<b+tmp1+sum[pos1]-sum[pos]<<' ';
				break;
			}
			else{
				tmp2=sum[pos1-1]-sum[pos];
				r-=2*(id[pos1]-y);
			}
			if(r<=0){
				cout<<b+tmp1+tmp2<<' ';
				break;
			}
			if(y<id[1]){
				cout<<b+tmp1+tmp2<<' ';
				break;
			}
			int lim_l=lower_bound(id+1,id+n+1,y-r)-id;
			if(lim_l>pos){
				cout<<b+tmp1+tmp2<<' ';
				break;
			}
			int pos2=max(find2(1,pos,b+tmp2+sum[pos]),lim_l);
			if(b+tmp2+sum[pos]-sum[pos2]>=a[pos2].val){
				cout<<b+tmp2+sum[pos]-sum[pos2-1]<<' ';
				break;
			}
			else{
				tmp1=sum[pos]-sum[pos2];
				r-=2*(y-id[pos2]);
			}
			if(r<=0){
				cout<<b+tmp1+tmp2<<' ';
				break;
			}
			if(b+tmp1+tmp2==las){
				cout<<b+tmp1+tmp2<<' ';
				break;
			}
			las=b+tmp1+tmp2;
		}
	}
	cout<<'\n';
}
int main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int CC,T;
	cin>>CC>>T;
	for(int i=1;i<=500000;i++) llg[i]=__lg(i);
	while(T--) solve(); 
//	for(int o=1;o<=T;o++){
////		solve();
//		if(o==31){
//			cin>>n>>q;
//			for(int i=1;i<=n;i++) cin>>a[i].val;
//			for(int i=1;i<=n;i++) cin>>a[i].X;
//			cout<<n<<' '<<q<<'\n';
//			for(int i=1;i<=n;i++) cout<<a[i].val<<' ';
//			cout<<'\n';
//			for(int i=1;i<=n;i++) cout<<a[i].X<<' ';
//			cout<<'\n';
//			ll b,y,r;
//			while(q--){
//				cin>>b>>y>>r;
//				cout<<b<<' '<<y<<' '<<r<<'\n';
//			}
//			break;
//		}
//		solve();
//	}
	return 0;
} 
/*
0 1
6 6
8 30 2 1 1 1 
-6 -4 -2 0 2 4 
5 -7 1
5 -7 1
5 -7 2
4 -7 1000
5 -7 1000
6 -7 1000

*/
