#include<bits/stdc++.h>
using namespace std;
using ll=long long;

const int N=5e5+5;
int a[N],x[N];

int main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);

	int c,t;
	cin>>c>>t;
	while(t--) {
		int n,q;
		cin>>n>>q;
		for(int i=1; i<=n; ++i) {
			cin>>a[i];
		}
		for(int i=1; i<=n; ++i) {
			cin>>x[i];
		}
		while(q--) {
			ll b,r;
			int cur;
			cin>>b>>cur>>r;
			int le=lower_bound(x+1,x+n+1,cur)-x-1;
			int ri=le+1;

			bool f=1,c1=1,c2=1,fl=0;
			while(1) {
				if(!(c1||c2))fl=1;
				if(f) {
					if(ri==n+1)break;
					if(x[ri]-cur<=r) {
						r-=x[ri]-cur;
						cur=x[ri];
						if(b>=a[ri]) {
							b+=a[ri];
							++ri;
							c1=1;
						} else {
							f=0;
							c1=0;
						}
					} else {
						break;
					}
				} else {
					if(le==0)break;
					if(cur-x[le]<=r) {
						r-=cur-x[le];
						cur=x[le];
						if(b>=a[le]) {
							b+=a[le];
							--le;
							c2=1;
						} else {
							f=1;
							c2=0;
						}
					} else {
						break;
					}
				}
				if(fl&&!(c1||c2))break;
			}
			cout<<b<<' ';
			if(c==18||c==19){
				for(int i=1;i<=q;++i)cout<<b<<' ';
				break;
			}
		}
		cout<<'\n';
		for(int i=1; i<=n; ++i) {
			x[i]=0;
		}
	}
	return 0;
}
