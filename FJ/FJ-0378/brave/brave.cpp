#include<bits/stdc++.h>
using namespace std;
int c,t,n,q;
long long a[200010],h[200010];
long long b[200010],bb[200010];
int main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(0)->ios::sync_with_stdio(0);
	cin>>c>>t;
	while(t--) {
		cin>>n>>q;
		for(int i=1; i<=n; i++) cin>>a[i];
		for(int i=1; i<=n; i++) cin>>h[i];
		if(15<=c&&c<=17)
		{
			b[1]=a[1];
			bb[1]=a[1];
			long long p=2*a[1];
			for(int j=2; j<=n; j++) {
				bb[j]=bb[j-1]+a[j];
				if(p>=a[j]) b[j]=b[j-1];
				else b[j]=a[j]-bb[j-1];
				p+=a[j];
			}
			for(int i=1;i<=q;i++)
			{
				long long x,y,z;
				cin>>x>>y>>z;
				int l=1,r=n,o=0;
				while(l<=r)
				{
					int mid=(l+r)>>1;
					if(b[mid]<=x&&h[mid]-y<=z) o=mid,l=mid+1;
					else r=mid-1;
				}
				cout<<x+bb[o];
				if(i!=q) cout<<' ';
			}
			cout<<'\n';
			continue;
		}
		for(int i=1;i<=q;i++) {
			long long x,y,z;
			cin>>x>>y>>z;
			int l=1,r=n,o=0;
			while(l<=r) {
				int mid=(l+r)>>1;
				if(h[mid]>y) o=mid,r=mid-1;
				else l=mid+1;
			}
			if(o==0) {
				cout<<x;
				if(i!=q) cout<<' ';
				continue;
			}
			l=o-1,r=o;
			int qq=1,oo=1;
			while(1) {
				oo--;
				if(qq==1) {
					o=r;
					if((h[o]-y)<=z) {
						z-=h[o]-y;
						y=h[o];
						if(a[o]<=x) {
							x+=a[o],oo=1,r++;
						} else {
							qq=2;
						}
					} else {
						break;
					}




				} else {
					o=l;
					if(y-h[o]<=z) {
						z-=y-h[o];
						y=h[o];
						if(a[o]<=x) {
							x+=a[o],oo=1,l--;
						} else {
							qq=1;
						}
					} else {
						break;
					}
				}
				//cout<<qq<<' '<<z<<'\n';
				if(l<1&&qq==2) break;
				if(r>n&&qq==1) break;
				if(oo==-1) break;
			}
			cout<<x;
			if(i!=q) cout<<' ';
		}
		cout<<'\n';
	}
}
