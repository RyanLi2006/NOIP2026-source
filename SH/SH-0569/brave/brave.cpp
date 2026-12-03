#include<bits/stdc++.h>
using namespace std;
#define int long long
int a[500005];
int x[500005];
int y[500005];
int r[500005];
int s[500005];
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
			s[i]=s[i-1]+x[i];
		}
		
		
		while(q--){
			int br;
			int y,r;
			cin>>y>>r>>br;
			int ll=0,rr=n;
			int wz=-1;
			while(ll<=rr){
				int mid=(ll+rr)/2;
				if(a[mid]<=r){
					wz=mid;
					ll=mid+1;
				}
				else{
					rr=mid-1;
				}
			}
			int i=wz;
			int lmx=wz;
			int rmx=wz+1;
			int fx=1;//0zuo 1you
			int ans=br;
			while(r){
				
				int xl=i,xr=i;
				int L=0,R=n;
				if(fx==0){
					while(L<=R){
						int mid=(L+R)/2;
						if(abs(a[mid]-i)<=r&&ans>x[mid]){
							xl=min(xl,a[mid]);
							R=mid-1;
						}
						else{
							L=mid+1;
						}
					}
					r-=abs(a[mid]-i);
					ans+=max(0ll,s[lmx]-s[xl-1]);
					lmx=min(lmx,xl-1);
				}
				else{
					while(L<=R){
						int mid=(L+R)/2;
						if(abs(a[mid]-i)<=r&&ans>x[mid]){
							xr=min(xr,a[mid]);
							L=mid+1;
						}
						else{
							R=mid-1;
						}
					}
					r-=abs(a[mid]-i);
					ans+=max(0ll,s[xr]-s[rmx-1]);
					rmx=max(rmx,xr);
				}
				fx=1-fx;
				
			}
			cout<<ans<<endl;
		}
	}
	return 0;
} //li jie le
