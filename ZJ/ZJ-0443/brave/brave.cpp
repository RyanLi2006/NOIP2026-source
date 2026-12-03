#include<bits/stdc++.h>
#define int long long
using namespace std;
int a[500005],x[500005];
int suma[100005],musa[100005];
int b,y,R,k;
int n,q;
signed main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--) {
		cin>>n>>q;
		for(int i=1; i<=n; i++) cin>>a[i],suma[i]=suma[i-1]+a[i];
		for(int i=1; i<=n; i++) cin>>x[i];
		while(q--) {
			cin>>b>>y>>R;
			int k=0;
			for(int i=1; i<=n; i++) {
				if(x[i]<y) k=i;
			}
			R=R-(x[k+1]-y);
			if(R<0) {
				cout<<b<<" ";
				continue;
			}
			int flag=0;
			if(b>=a[k+1]) {
				b+=a[k+1];
				k+=1;
			} else {
				R=R-(x[k+1]-x[k]);
				if(R<0) {
					cout<<b<<" ";
					continue;
				}
				if(b>=a[k]) {
					b+=a[k];
					flag=1;
				} else {
					cout<<b<<" ";
					continue;
				}
			}
			if(R==0) {
				cout<<b<<" ";
				continue;
			}
			int l=k,r=k;
			while(1) {
				if(flag==1) {
					flag=0;
					while(1) {
						l--;
						if(l<1) break;
						R=R-(x[l+1]-x[l]);
						if(R<0) break;
						if(b>=a[l]) {
							b+=a[l];
						} else {
							l++;
							break;
						}
						if(R<=0) break;
					}
					if(l<1) break;
					if(R<=0) break;
					if(l>=1) {
						if(x[r]-x[l]>=R) {
							R=R-(x[r]-x[l]);
							b+=(suma[r]-suma[l]);
						} else {
							for(int i=l+1; i<=r; i++) {
								R=R-(x[i]-x[i-1]);
								if(R<0) break;
								b+=a[i];
								if(R==0) break;
							}
							break;
						}
					}
				}
				if(R<=0) break;
				if(l<1) break;

				while(1) {
					r++;
					if(r>n) break;
					R=R-(x[r]-x[r-1]);
					if(R<0) break;
					if(b>=a[r]) {
						b+=a[r];
					} else {
						r--;
						break;
					}
					if(R<=0) break;
				}
				if(R<=0) break;
				if(r>n) break;
				if(x[r]-x[l]>=R) {
					R=R-(x[r]-x[l]);
					b+=(suma[r]-suma[l]);
				} else {
					for(int i=r-1; i>=l; i--) {
						R=R-(x[i+1]-x[i]);
						if(R<0) break;
						b+=a[i];
						if(R==0) break;
					}
					break;
				}
				while(1) {
					l--;
					if(l<1) break;
					R=R-(x[l+1]-x[l]);
					if(R<0) break;
					if(b>=a[l]) {
						b+=a[l];
					} else {
						l++;
						break;
					}
					if(R<=0) break;
				}
				if(l<1) break;
				if(R<=0) break;
				if(l>=1) {
					if(x[r]-x[l]>=R) {
						R=R-(x[r]-x[l]);
						b+=(suma[r]-suma[l]);
					} else {
						for(int i=l+1; i<=r; i++) {
							R=R-(x[i]-x[i-1]);
							if(R<0) break;
							b+=a[i];
							if(R==0) break;
						}
						break;
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}

