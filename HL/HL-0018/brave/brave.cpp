#include<bits/stdc++.h>
#define int long long
using namespace std;
int a[514114],x[514114];
int sum[514114],maxx[514114];
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int C,T;
	cin>>C>>T;
	while(T--){
		int n,q;
		cin>>n>>q;
		maxx[0]=-1e18;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			sum[i]=sum[i-1]+a[i];
			maxx[i]=max(maxx[i-1],a[i]-sum[i-1]);
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		a[n+1]=1e18,a[0]=1e18;
		x[0]=-1e18,x[n+1]=1e18;
		while(q--){
			int b,y,R;
			cin>>b>>y>>R;
			int ans=b;
			if(C>=15&&C<=17){
				if(y!=x[1]) R-=(x[1]-y),y=x[1];
				if(R<0){
					cout<<ans<<" ";
					continue;
				}
				int ll=1,rr=n+1,mid;
				while(ll<rr){
					mid=(ll+rr)/2;
					if(x[mid]-x[1]<=R) ll=mid+1;
					else rr=mid; 
				}
				int maxl1=ll-1;
				ll=1,rr=n+1;
				while(ll<rr){
					mid=(ll+rr)/2;
					if(b>=maxx[mid]) ll=mid+1;
					else rr=mid;
				}
				ans+=sum[min(maxl1,ll-1)];
				cout<<ans<<" ";
				continue;
			}
			int ll=1,rr=n+1,mid;
			while(ll<rr){
				mid=(ll+rr)/2;
				if(x[mid]<y) ll=mid+1;
				else rr=mid;
			}
			int l=ll-1,r=ll,op=1;
		//	cout<<l<<"*"<<r<<"   ";
			int wei=x[r],tim=R-(x[r]-y);
			if(r==n+1||tim<0){
				cout<<b<<" ";
				continue;
			} 
			while(1){
				if(a[l]>ans&&a[r]>ans) break;
				if(op==1&&r==n+1) break;
				if(op==-1&&l==0) break;
				if(op==1&&a[r]>ans){
					tim-=(x[r]-wei);
					wei=x[r];
					op*=-1;
				}
				if(op==-1&&a[l]>ans){
					tim-=(wei-x[l]);
					wei=x[l];
					op*=-1;
				}
				if(op==1&&r==n+1) break;
				if(op==-1&&l==0) break;
				if(C>=10&&C<=12&&ans>30){
					if(op==1){
						if(wei!=x[r]) tim-=(x[r]-wei),wei=x[r];
						if(tim<0){
							break;
						}
						int ll=r,rr=n+1,mid;
						while(ll<rr){
							mid=(ll+rr)/2;
							if(x[mid]-x[r]<=tim) ll=mid+1;
							else rr=mid; 
						}
						ans+=sum[ll-1]-sum[r-1];
					} 
					else{
						if(wei!=x[l]) tim-=(wei-x[l]),wei=x[l];
						if(tim<0){
							break;
						}
						int ll=1,rr=l+1,mid;
						while(ll<rr){
							mid=(ll+rr)/2;
							if(x[l]-x[mid]<=tim) rr=mid;
							else ll=mid+1; 
						}
						ans+=sum[l]-sum[ll-1];
					//	ans=-114514;
					}
					break;
				}
				if(op==1){
					if(tim-(x[r]-wei)<0) break;
					if(r==n+1) break;
					tim-=(x[r]-wei);
					ans+=a[r];
					wei=x[r];
					r++;
					if(r==n+1) break;
				}
				else{
					if(tim-(wei-x[l])<0) break;
					if(l==0) break;
					tim-=(wei-x[l]);
					ans+=a[l];
					wei=x[l];
					l--;
					if(l==0) break;
				}
			}
			cout<<ans<<" ";
		}
		cout<<"\n";
	}
}
