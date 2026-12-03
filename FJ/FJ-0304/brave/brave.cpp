#include<bits/stdc++.h>
using namespace std;
long long c,T,n,q,a[1000001],x[1000001],b,y,r,f=0,t,k=1,v[1000001];
int main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--) {
		cin>>n>>q;
		for(long long i=1;i<=n;i++) {
			cin>>a[i];
		}
		for(long long i=1;i<=n;i++) {
			cin>>x[i];
		}
		while(q--) {
			for(long long i=1;i<=n;i++) v[i]=0;
			k=1;
			f=0;
			cin>>b>>y>>r;
			if(y>x[n]) {
				cout<<b<<" ";
				continue;
			}
			for(long long i=1;i<=n;i++) {
				if(y<x[i]) {
					t=i;
					break;
				}
			}
			r=r-(x[t]-y);
			while(1) {
				if(t<1||t>n) break;
				if(r<0) break;
				if(b>=a[t]) {
					if(v[t]==0) f=0;
					if(v[t]==0) b+=a[t];
					r=r-abs(x[t]-x[t+k]);
					v[t]=1;
					t+=k;
				} else {
					k=-k;
					r=r-abs(x[t]-x[t+k]);
					t+=k;
					if(f==1) break;
					f=1;
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
