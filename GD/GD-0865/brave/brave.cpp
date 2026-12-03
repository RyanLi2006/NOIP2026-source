#include<bits/stdc++.h>
using namespace std;
const long long N=1e6+10;
long long a[N],x[N];
long long c,t;
long long n,q;
int main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--) {
		cin>>n>>q;
		for(long long i=0; i<=n+10; i++) {
			a[i]=1000000000000000000ll;
			x[i]=1000000000000000000ll;
		}
		for(long long i=1; i<=n; i++) {
			cin>>a[i];
		}
		for(long long i=1; i<=n; i++) {
			cin>>x[i];
		}
		while(q--) {
			long long b,y,mxt;
			cin>>b>>y>>mxt;
			long long l=lower_bound(x+1,x+1+n,y)-x-1;
			long long r=l+1;
			long long tow=1;
			long long nw=y;
			long long ti=0;
			while(ti<=mxt) {
				if(r<=n&&tow==1&&ti+(x[r]-nw)<=mxt) {
					if(b>=a[r]) {
						b+=a[r];
						ti+=(x[r]-nw);
					    nw=x[r];
						r++;
					} else {
						tow=0;
						ti+=(x[r]-nw);
					    nw=x[r];
					}
				} else if(l>0&&ti+(nw-x[l])<=mxt) {
					if(b>=a[l]) {
						b+=a[l];
						ti+=(nw-x[l]);
					    nw=x[l];
						l--;
					} else {
						tow=1;
						ti+=(nw-x[l]);
					    nw=x[l];
					}
				} else {
					break;
				}
			}
			cout<<b<<" ";
		}
		cout<<'\n';
	}
	return 0;
}
