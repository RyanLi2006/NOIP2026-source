#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=51e4;
ll c,t,n,q,b,y,ti,cnt,a[N],x[N],xq[N],sum[N];
bool fx;
int main() {
	freopen ("brave.in","r",stdin);
	freopen ("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >>c >>t;
	while (t--) {
		cin >>n >>q;
		cnt+=q;
		for (int i=1; i<=n; ++i) {
			cin >>a[i];
		}
		for (int i=1; i<=n; ++i) {
			cin >>x[i];
		}
		x[0]=-2e9;
		x[n+1]=2e9;
		if (c>=15 && c<=17) {
			xq[0]=-2e9;
			xq[n+1]=2e9;
			for (int i=1; i<=n; i++) {
				xq[i]=max(xq[i-1],a[i]-sum[i-1]);
				sum[i]=sum[i-1]+a[i];
			//	cout <<xq[i] <<" ";
			}
			sum[n+1]=sum[n];
			while (q--) {
				cin >>b >>y >>ti;
				int zhibu=upper_bound(xq,xq+n+2,b)-xq;
				int ma=upper_bound(x,x+n+2,ti+y)-x;
			//	cout <<ma <<" " <<zhibu <<" ";
				cout <<(ll)b+sum[min(ma-1,zhibu-1)] <<" ";
			}
			cout <<"\n";
		} else {
			while (q--) {
				cin >>b >>y >>ti;
				fx=1;
				int r=lower_bound(x,x+n+2,y)-x;
				int l=r-1;
				while (ti>0) {
					if (a[r]>b && a[l]>b) {
						break;
					}
					if (fx==1) {
						if (x[r]-y>ti) {
							break;
						}
						if (r>n) {
							break;
						}
						if (a[r]<=b) {
							ti-=(x[r]-y);
							y=x[r];
							b+=a[r];
							++r;
						} else if (r<=n) {
							fx=0;
							ti-=(x[r]-y);
							y=x[r];
						}
					} else {
						if (y-x[l]>ti) break;
						if (l==0) {
							break;
						}
						if (a[l]<=b) {
							ti-=(y-x[l]);
							b+=a[l];
							y=x[l];
							--l;
						} else {
							ti-=(y-x[l]);
							y=x[l];
							fx=1;
						}
					}
				}
				cout <<b <<" ";
			}
			cout <<"\n";
		}

	}
	return 0;
}
