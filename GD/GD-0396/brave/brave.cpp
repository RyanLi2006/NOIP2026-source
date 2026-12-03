#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,q,a[500005],x[500005],b,y,r,s[500005],M[500005];
signed main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>c>>t;
	while(t--) {
		cin>>n>>q;
		for(int i=1;i<=n;i++) {
			cin>>a[i];
//			s[i]=s[i-1]+a[i];
//			M[i]=max(M[i-1],a[i]);
		}
		for(int i=1;i<=n;i++) {
			cin>>x[i];
		}
		while(q--) {
			cin>>b>>y>>r;
			int m=lower_bound(x+1,x+n+1,y)-x;
			int L,R;
			R=m;
			L=m-1;
			if(m>n) {
				cout<<b<<' ';
				continue;
			}
			while(1) {
				int f=0;
				int nr=R;
				for(;nr<=n;nr++) {
					r-=x[nr]-y;
					y=x[nr];
					if(r<0||b<a[nr]) break;
					R=nr+1;
					b+=a[nr];
					f=1;
				}
				if(r<=0||nr>n) break;
				int nl=L;
				for(;nl;nl--) {
					r-=y-x[nl];
					y=x[nl];
					if(r<0||b<a[nl]) break;
					L=nl-1;
					b+=a[nl];
					f=1;
				}
				if(r<=0||nl==0||!f) break;
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
