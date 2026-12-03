#include <bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,q,a[500010],x[500010],f[500010],d[500010],b,y,r,L1,R1;
bool lk;
signed main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	if(c>=15&&c<=17) {
		while(t--) {
			cin>>n>>q;
			for(int i=1;i<=n;i++) {
				cin>>a[i];
			}
			for(int i=1;i<=n;i++) {
				cin>>x[i];
			}
			memset(f,0,sizeof f);
			memset(d,0,sizeof d);
			for(int i=1;i<=n;i++) {
				f[i]=f[i-1]+a[i];
			}
			for(int i=1;i<=n;i++) {
				d[i]=max(d[i-1],a[i]-f[i-1]);
			}
			for(int i=1;i<=q;i++) {
				cin>>b>>y>>r;
				if(y+r<x[1]) cout<<b;
				else {
					int L=1,R=n,ans=0;
					while(L<=R) {
						int mid=(L+R)>>1;
						if(d[mid]<=b&&x[mid]-y<=r) {
							ans=mid;
							L=mid+1;
						} else R=mid-1;
					}
					cout<<f[ans]+b;
				}
				if(i!=q) cout<<" ";
			}
			cout<<"\n";
		}
		return 0;
	}
	while(t--) {
		cin>>n>>q;
		for(int i=1;i<=n;i++) {
			cin>>a[i];
		}
		for(int i=1;i<=n;i++) {
			cin>>x[i];
		}
		for(int i=1;i<=q;i++) {
			cin>>b>>y>>r;
			lk=0;
			if(y+r<x[1]||y>x[n]) cout<<b;
			else {
				L1=R1=0;
				int L=1,R=n,ans=0;
				while(L<=R) {
					int mid=(L+R)>>1;
					if(x[mid]>=y) {
						ans=mid;
						R=mid-1;
					} else L=mid+1;
				}
				if(r<x[ans]-y) cout<<b;
				else {
					r-=x[ans]-y;
					bool u=1;
					L=R=ans;
					while(r>=0) {
						if(u) {
							while(R<n) {
								if(b>=a[R]&&r>=0) {
									b+=a[R];
									r-=x[R+1]-x[R];
									R++;
								}
								else break;
							}
							if(r<0) break;
							if(b>=a[n]&&R==n) {
								b+=a[n];
								break;
							}
							u=!u;
							if(lk) r-=x[R]-x[L];
							else {
								if(L==1||a[L-1]>b) break;
								r-=x[R]-x[L-1];
								L--;
							}
						} else {
							lk=1;
							while(L>1) {
								if(b>=a[L]&&r>=0) {
									b+=a[L];
									r-=x[L]-x[L-1];
									L--;
								}
								else break;
							}
							if(r<0) break;
							if(b>=a[1]&&L==1) {
								b+=a[1];
								break;
							}
							u=!u;
							r-=x[R]-x[L];
						}
						if(L1==L&&R1==R) break;
						L1=L;
						R1=R;
					}
					cout<<b;
				}
			}
			if(i!=q) cout<<" ";
		}
		cout<<"\n";
	}
	return 0;
}