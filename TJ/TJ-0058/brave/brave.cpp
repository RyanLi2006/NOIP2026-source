#include<bits/stdc++.h>
#define int long long
#define endl "\n"
using namespace std;
int c,t;
int n,q;
int a[500005];
int x[500005];
int le[500005];
int sum[500005];
signed main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--) {
		cin>>n>>q;
		int maxn=0;
		for(int i=1; i<=n; i++) {
			cin>>a[i];
			maxn=max(maxn,a[i]);
			sum[i]=a[i]+sum[i-1];
		}
		for(int i=1; i<=n; i++) {
			cin>>x[i];
		}
		if(c<=9) {
			while(q--) {
				int b,y,r;
				cin>>b>>y>>r;
				int u=lower_bound(x+1,x+n+1,y)-x;
				int uu=u-1;
				int ay=1;
				while(r) {
					if(a[u]>b&&a[uu]>b) {
						break;
					}
					if(ay==1) {
						if(u>n) {
							break;
						}
						if(abs(y-x[u])<=r&&b>=a[u]) {
							r-=abs(y-x[u]);
							y=x[u];
							b+=a[u];
							u++;
						} else if(abs(y-x[u])>r) {
							break;
						} else if(b<a[u]) {
							r-=abs(y-x[u]);
							y=x[u];
							ay=-1;
						}
					} else {
						if(uu<1) {
							break;
						}
						if(abs(y-x[uu])<=r&&b>=a[uu]) {
							r-=abs(y-x[uu]);
							y=x[uu];
							b+=a[uu];
							uu--;
						} else if(abs(y-x[uu])>r) {
							break;
						} else if(b<a[uu]) {
							r-=abs(y-x[uu]);
							y=x[uu];
							ay=1;
						}
					}
				}
				cout<<b;
				if(q) {
					cout<<" ";
				}
			}
			cout<<endl;
			continue;
		}
		if(c>=15&&c<=17) {
			for(int i=1; i<=n; i++) {
				le[i]=a[i]-sum[i-1];
				sum[i]=a[i]+sum[i-1];
				le[i]=max(le[i],le[i-1]);
			}
			while(q--) {
				int b,y,r;
				cin>>b>>y>>r;
				int u=upper_bound(le+1,le+n+1,b)-le-1;
				int uu=upper_bound(x+1,x+n+1,y+r)-x-1;
				cout<<sum[min(u,uu)]+b;
				if(q) {
					cout<<" ";
				}
			}
			cout<<endl;
			continue;
		}
		while(q--) {
			int b,y,r;
			cin>>b>>y>>r;
			int u=lower_bound(x+1,x+n+1,y)-x;
			if(b>maxn){
				int pp=upper_bound(x+1,x+n+1,y+r)-x-1;
				cout<<b+sum[pp]-sum[u-1]<<" ";
				continue;
			}
			int uu=u-1;
			int ay=1;
			while(r) {
				if(a[u]>b&&a[uu]>b) {
					break;
				}
				if(ay==1) {
					if(u>n) {
						break;
					}
					if(abs(y-x[u])<=r&&b>=a[u]) {
						r-=abs(y-x[u]);
						y=x[u];
						b+=a[u];
						u++;
					} else if(abs(y-x[u])>r) {
						break;
					} else if(b<a[u]) {
						r-=abs(y-x[u]);
						y=x[u];
						ay=-1;
					}
				} else {
					if(uu<1) {
						break;
					}
					if(abs(y-x[uu])<=r&&b>=a[uu]) {
						r-=abs(y-x[uu]);
						y=x[uu];
						b+=a[uu];
						uu--;
					} else if(abs(y-x[uu])>r) {
						break;
					} else if(b<a[uu]) {
						r-=abs(y-x[uu]);
						y=x[uu];
						ay=1;
					}
				}
			}
			cout<<b;
			if(q) {
				cout<<" ";
			}
		}
		cout<<endl;
	}
}
