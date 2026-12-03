#include <bits/stdc++.h>
using namespace std;
/*

*/
#define rep(i,a,b) for(int i=(a);i<=(b);i++)
#define int long long
#define pii pair<int,int>
#define se second
#define fi first
const int inf=1e17;
inline int lb(vector<int>& x,int y) {
	return lower_bound(x.begin(),x.end(),y)-x.begin();
}
inline int ub(vector<int>& x,int y) {
	return upper_bound(x.begin(),x.end(),y)-x.begin();
}

void solve() {
	int n,q;
	cin >> n >> q;
	vector<int> a(n+1),x(n+2),l(n+2),r(n+2);// lianbiao maybe
	rep(i,1,n) cin >> a[i];
	rep(i,1,n) cin >> x[i];
	rep(i,1,n+1) {
		l[i]=i-1;
		r[i-1]=i;
	}
	x[n+1]=inf;
	x[0]=-inf;
	rep(j,1,q) {
		int b,y,T;
		cin >> b >> y >> T;
		int mul=1;
		unordered_map<int,int> vis;
		rep(t,0,T) {
			int i=lb(x,y);
			if(x[i]==y) {
				if(b>=a[i]) {
					b+=a[i],a[i]=0;
					r[l[i]]=r[i];
					l[r[i]]=l[i];
				} else mul*=-1;
				if(!vis[i]) vis[i]=b;
				else if(vis[i]==b) break;
				
				if(mul==1) {
					t+=x[r[i]]-y-1;
					y=x[r[i]];					
				}else {
					t+=y-x[l[i]]-1;
					y=x[l[i]];
				}
				continue;
			}
			int uu=ub(x,y),ll=lb(x,y);
			if(mul==1) {
				if(uu==ll) t+=x[ll]-y-1,y=x[ll];
				else y+=mul;
			} else if(mul==-1) {
				if(uu==ll) t+=y-x[ll-1]-1,y=x[ll-1];
				else y-=mul;
			}
		}
//		clog << "OUT: ";
		cout << b << ' ';
//		clog << '\n';
	}
	cout << '\n';
}

signed main() {
#ifndef dbga
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(0);
	freopen("brave.in","r",stdin);// modify
	freopen("brave.out","w",stdout);
#endif
	int c,t;
	cin >> c >> t;
	while(t--) solve();
}
