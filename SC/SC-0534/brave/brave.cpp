#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e6+5,V=1e18;
int a[N],x[N],sum[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;cin>>c>>t;
	while(t--){
		int n,q;cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
		while(q--){
			int b,st,ti,l,r,L=0,R=n,s=0,f=0;
			cin>>b>>st>>ti;
			x[0]=-V;
			while(L<=R){
				int mid=(L+R)>>1;
				if(st>=x[mid]) L=mid+1,s=max(s,mid);
				else R=mid-1;
			}
//			cout<<s<<'\n';
			if(s==n) cout<<b<<' ';
			else if(s==0){
				int ans=0;
				for(int i=1;i<=n;i++){
					if(a[i]<=sum[i-1]-sum[s]+b&&x[i]-st<=ti){
						ans+=a[i];
					}
					else break;
				}
				cout<<ans+b<<' ';
			}
			else{
				l=s;r=s+1;f=x[l]-st;
				if(x[r]-st>ti) cout<<b<<' ';
				else{
					while(true){
						int ll=l,rr=r;
						while(x[r]-x[r-1]+f<=ti&&sum[r-1]-sum[l]+b>=a[r]){
							f+=x[r]-x[r-1];
							++r;
							if(r>n) goto EN;
						}
						if(x[r]-x[l]+f>ti) goto EN;
						f+=x[r]-x[l];						
						while(x[l+1]-x[l]+f<=ti&&sum[r-1]-sum[l]+b>=a[l]){
							f+=x[l+1]-x[l];
							--l;
							if(l<=0) goto EN;
						}
						if(x[r]-x[l]+f>ti) goto EN;
						f+=x[r]-x[l];
						if(ll==l&&rr==r) goto EN;
					}
					EN:;
					cout<<sum[r-1]-sum[l]+b<<' ';	
//					cout<<l<<' '<<r<<'\n';					
				}
			}

		}
		cout<<'\n';
	}
	return 0;
}