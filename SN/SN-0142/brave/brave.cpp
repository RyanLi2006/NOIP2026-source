//SN-0142 何稼轩 西安市雁塔区第二中学
#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
ll ans;
ll c,t;
vector<int> a,x,aa,xx;
ll b,y,r;
ll n,q;
void solve() {
	cin>>n>>q;
	aa.resize(n,INT_MAX);xx.resize(n,INT_MAX);
	for(int i=0; i<n; i++) {
		cin>>aa[i];

	}
//		int l=INT_MAX,r=-INT_MAX;
	for(int i=0; i<n; i++) {
		cin>>xx[i];
//			l=min(l,x[i]);
//			r=max(r,x[i]);
	}

	for(int i=1; i<=q; i++) {
		bool forward=false;
		a=aa,x=xx;
		cin>>b>>y>>r;

		while(r>=0) {
//			for(int v:x)
//cout<<v<<" ";
			int p=lower_bound(x.begin(),x.end(),y)-x.begin();

			if(!forward) {

				if(p==x.end()-x.begin()) {
					break;

				} else {
					r-=x[p]-y;
//					cout<<r<<'\n';
					y=x[p];
					if(r<0) {
						break;
						
					} else if(b>=a[p]) {
						b+=a[p];
						a.erase(p+a.begin());
						x.erase(p+x.begin());
					} else if(b<a[p]) {
						forward=true;
					}
				}
			} else {
				if(p==0) {
					break;
				} else {
					r-=y-x[p-1];
					y=x[p-1];
					if(r<0) {
						break;
					}

					else if(b>=a[p-1]) {
						b+=a[p-1];
						a.erase(p+a.begin()-1);
						x.erase(p+x.begin()-1);
					} else if(b<a[p-1]) {
						forward=false;
					}
				}

			}
		}
		cout<<b<<' ';
	}
	return;
}
int main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);

	cin>>c>>t;
	while(t--) {

		solve();
		cout<<'\n';
	}

	return 0;
}
