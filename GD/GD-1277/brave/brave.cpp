#include <bits/stdc++.h>
#define int long long
#define FAST ios::sync_with_stdio(false);cin.tie(nullptr);cout.tie(nullptr);
using namespace std;
int a[500010],x[500010],sum[500010],b[500010],y[500010],r[500010],need[500010],maxx[500010];
signed main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	FAST
	int c,t;
	cin>>c>>t;
	while(t--) {
		int n,q;
		cin>>n>>q;
		for(int i=1; i<=n; i++) {
			cin>>a[i];
		}
		x[0]=-1e9-10;
		for(int i=1; i<=n; i++) {
			cin>>x[i];
		}
		x[n+1]=1e9+10;
		for(int i=1; i<=n; i++) {
			sum[i]=sum[i-1]+a[i];
		}
		for(int i=1; i<=q; i++) {
			cin>>b[i]>>y[i]>>r[i];
		}
		auto checkc=[&]() {
			for(int i=1; i<=n; i++) {
				if(y[i]>=x[1]) {
					return false;
				}
			}
			return true;
		};
		if(checkc()) {
			for(int i=1; i<=n; i++) {
				need[i]=a[i]-sum[i-1];
			}
			for(int i=1; i<=n; i++) {
				maxx[i]=max(maxx[i-1],need[i]);
			}
			for(int i=1; i<=q; i++) {
				int ll=0,rr=n,ans=0;
				while(ll<=rr) {
					int mid=(ll+rr)/2;
					int dis=x[mid]-y[i];
					bool f=true;
					if(dis>r[i]) {
						f=false;
					}
					if(maxx[mid]>b[i]) {
						f=false;
					}
					if(f) {
						ans=mid;
						ll=mid+1;
					} else {
						rr=mid-1;
					}
				}
				cout<<b[i]+sum[ans]<<" ";
			}
			cout<<"\n";
		} else {
			for(int i=1; i<=q; i++) {
				int st=lower_bound(x,x+n+2,y[i])-x;
				int minn=st-1,maxx=st,d=0,pos=y[i];
				bool ll=true,rr=true;
				for(;;) {
					if(d==0) {
						if(maxx==n+1) {
							break;
						}
						if(x[maxx]-pos<=r[i]) {
							r[i]-=x[maxx]-pos;
							if(b[i]>=a[maxx]) {
								b[i]+=a[maxx];
								pos=x[maxx];
								maxx++;
								ll=rr=true;
							} else {
								pos=x[maxx];
								rr=false;
								d=1;
							}
						} else {
							break;
						} 
					} else {
						if(minn==0) {
							break;
						}
						if(pos-x[minn]<=r[i]) {
							r[i]-=pos-x[minn];
							if(b[i]>=a[minn]) {
								b[i]+=a[minn];
								pos=x[minn];
								minn--;
								ll=rr=true;
							} else {
								pos=x[minn];
								ll=false;
								d=0;
							}
						} else {
							break;
						}
					}
					if(ll==false&&rr==false) {
						break;
					}
				}
				cout<<b[i]<<" ";
			}
			cout<<"\n";
		}
	}
	return 0;
}
