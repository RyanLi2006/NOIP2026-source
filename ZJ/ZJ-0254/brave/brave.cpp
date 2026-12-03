#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+5;
const ll inf=1e18;
bool vis[N];
ll c,T,n,q,a[N],x[N],pr[N],la[N],k;
inline void solve() {
	cin>>n>>q;
	for(int i=1; i<=n; i++) {
		cin>>a[i];
	}
	x[n+1]=inf,x[0]=inf;
	for(int i=1; i<=n; i++) {
		cin>>x[i];
		pr[i]=x[i]-x[i-1];
	}
	la[n]=inf,pr[n]=inf;
	for(int i=n-1; i>=1; i--) {
		la[i]=x[i+1]-x[i];
	}
	for(ll _=1,b,y,r; _<=q; _++) {
		cin>>b>>y>>r;
		for(int i=1; i<=n; i++) {
			vis[i]=false;
		}
		k=1;
		int id=lower_bound(x+1,x+1+n,y)-x;
		if(y>x[n]) {

		} else {
			r+=(y-x[id]);
			// cout<<x[id]<<" ";
			for(int i=id;; i+=k) {
				if(r<0) {
					break;
				}
				if(i>n||i<=0) {
					break;
				}
				if(k>0) {
					if(b<a[i]&&b<a[i-1]) {
						break;
					}
				}
				else{
					
					if(b<a[i]&&b<a[i+1]) {
						break;
					}
				}
				if(b>=a[i]) {
					if(!vis[i]) {
						vis[i]=true;
						b+=a[i];
					}
				} else {
					if(!vis[i]) {
						k=-k;
					}
				}
				if(k>0) {
					r-=la[i];
				} else {
					r-=pr[i];
				}
			}
		}
		cout<<b<<" ";
	}
	cout<<"\n";

	return;
}
signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	for(int _=1; _<=T; _++) {
		solve();
	}
	return 0;
}