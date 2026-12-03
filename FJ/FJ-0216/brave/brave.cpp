#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int n,q;
int a[500005],x[500005],sum[500005];
int b,y,rr;
signed main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--) {
		cin>>n>>q;
		int mi=10000000000;
		for(int i=1; i<=n; ++i) cin>>a[i],mi=min(mi,a[i]);
		for(int i=1; i<=n; ++i) cin>>x[i];
		for(int i=1; i<=q; ++i) {
			cin>>b>>y>>rr;
			if(b<mi||y>x[n]) {
				cout<<b<<" ";
				continue;
			}
			int l=1,r=n;
			while(l<=r) {
				int mid=(l+r)>>1;
				if(x[mid]<y) l=mid+1;
				else r=mid-1;
			}
			rr-=(x[l]-y);
			int f=1;
			int ml=l,mr=l;
			int l1=l,l2=-1000000000,l3=-1000000000;
			int leave=n;
			if(b>=a[l]&&rr>=0) b+=a[l],--leave,l3=l2,l2=l1,l1=l;
			else f=-f,l3=l2,l2=l1,l1=l,mr=l-1;
			while(rr>0&&leave>0&&l1!=l3) {
				if((mr==n&&f==1)||(ml==1&&f==-1)) break;
				if(f==1) {
					while(mr<n) {
						if(b>=a[mr+1]) {
							rr-=(x[mr+1]-x[mr]);
							if(rr>=0) b+=a[++mr],--leave,l3=l2,l2=l1,l1=mr;
							else {
								f=-1;
								break;
							}
						} else {
							l3=l2,l2=l1,l1=mr+1;
							f=-1;
							break;
						}
					}
				} else {
					while(ml>1) {
						if(b>=a[ml-1]) {
							rr-=(x[ml]-x[ml-1]);
							if(rr>=0) b+=a[--ml],--leave,l3=l2,l2=l1,l1=ml;
							else {
								f=1;
								break;
							}
						} else {
							l3=l2,l2=l1,l1=ml-1;
							f=1;
							break;
						}
					}
				}
				if(rr<0) break;
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
