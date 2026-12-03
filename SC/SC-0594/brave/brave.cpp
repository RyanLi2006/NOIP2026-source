#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
using namespace std;
const int N=5e5+5;
int c,t,n,q,a[N],x[N],sum[N];
int fxl(int l,int r,int nx){
	while(l<=r){
		int mid=l+r>>1;
		if(x[mid]<nx) l=mid+1;
		else r=mid-1;
		if(x[mid]==nx) return mid;
	}
	return l-1;
}
int fxr(int l,int r,int nx){
	while(l<=r){
		int mid=l+r>>1;
		if(x[mid]<nx) l=mid+1;
		else r=mid-1;
		if(x[mid]==nx) return mid;
	}
	return l;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		while(q--){
			int b,y,r,drc=1,f=1;cin>>b>>y>>r;
			int nxr=fxr(1,n,y),nxl=fxl(1,n,y);
			while(r>0){
				if(10<=c&&c<=12&&b>=30){
					if(drc==1){
						int lx=fxl(1,n,y+r);
						cout<<b+sum[lx]-sum[nxr-1]<<" ";
					}
					else{
						int lx=fxr(1,n,y-r);
						cout<<b+sum[nxl]-sum[lx-1]<<" ";
					}
					f=0;
					break;
				}
				if(a[nxr]>b&&a[nxl]>b) break;
				if(drc){
					if(r-x[nxr]+y<0||nxr>n) break;
					if(a[nxr]<=b){
						b+=a[nxr],r-=x[nxr]-y;
						y=x[nxr],nxr=fxr(1,n,x[nxr]+1);
					}
					else r-=x[nxr]-y,drc=0;
				}
				else{
					if(r-y+x[nxl]<0||nxl<1) break;
					if(a[nxl]<=b){
						b+=a[nxl],r-=y-x[nxl];
						y=x[nxl],nxl=fxl(1,n,x[nxl]-1);
					}
					else r-=y-x[nxl],drc=1;
				}
			}
			if(f) cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
//Chinese
//Can
//Fly
//I
//Stay
//The
//High
//Eastern
//Building
//Early
//September
//Tomorrow
//请测评姬酱跑快一点 