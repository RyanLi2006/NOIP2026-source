#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read() {
	int x;
	cin>>x;
	return x;
}
const int N=500010;
int a[N],sa[N],ma[N],x[N];
signed main() {
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c=read();
	if(15<=c&&c<=17) {
		for(int t=read();t>0;t--) {
			int n=read(),q=read();
			ma[0]=sa[0]=a[0]=0;
			for(int i=1;i<=n;i++) {
				a[i]=read();
				sa[i]=sa[i-1]+a[i];
				ma[i]=max(ma[i-1],a[i]-sa[i-1]);
			}
			for(int i=1;i<=n;i++) {
				x[i]=read();
			}
			for(int i=1;i<=q;i++) {
				int b=read(),y=read(),r=read();
				int L=0;
				int R=upper_bound(x+1,x+n+1,y+r)-x-1;
				int ans=b;
				while(L<=R) {
					int mid=(L+R)/2;
					if(b>=ma[mid]) {
						L=mid+1;
						ans=b+sa[mid];
					}
					else {
						R=mid-1;
					}
				}
				cout<<ans<<" ";
			}
			cout<<"\n";
		}
		return 0;
	}
	for(int t=read();t>0;t--) {
		int n=read(),q=read();
		a[0]=0;
		for(int i=1;i<=n;i++) {
			a[i]=read();
		}
		a[n+1]=0;
		x[0]=-1e18;
		for(int i=1;i<=n;i++) {
			x[i]=read();
		}
		x[n+1]=1e18;
		for(int i=1;i<=q;i++) {
			int b=read(),y=read(),r=read();
			int L=lower_bound(x+1,x+n+1,y)-x-1;
			int R=lower_bound(x+1,x+n+1,y)-x;
			int d=1;
			while(r>0) {
				if(d==1) {
					r-=x[R]-y;
					y=x[R];
					if(r<0) break;
					if(a[R]<=b) {
						b+=a[R];
						R++;
						if(R>=n+1) break;
					}
					else {
						if(a[L]>b) break;
						d^=1;
					}
				}
				else {
					r-=y-x[L];
					y=x[L];
					if(r<0) break;
					if(a[L]<=b) {
						b+=a[L];
						L--;
						if(L<=0) break;
					}
					else {
						if(a[R]>b) break;
						d^=1;
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
