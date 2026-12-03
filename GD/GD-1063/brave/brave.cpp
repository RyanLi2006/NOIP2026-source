#include <bits/stdc++.h>
using namespace std;
#define int long long
#define pii pair<int,int>
#define fi first
#define se second
#define rep(i,a,b) for(int i = (a);i <= (b);i ++)
#define per(i,a,b) for(int i = (a);i >= (b);i --)
#define Fin(x) freopen(x".in","r",stdin)
#define Fout(x) freopen(x".out","w",stdout)
#define Fre(x) Fin(x),Fout(x)
const int N=1e6+5,mod=1e9+7,INF=1e18;
int n,a[N],q,w[N],qz[N],g,x,t;
void Solr(int &r) {while(a[r+1]<=g&&t>=0) r++,g+=a[r],t-=w[r+1]-w[r];}
void Soll(int &l) {while(a[l-1]<=g&&t>=0) l--,g+=a[l],t-=w[l]-w[l-1];}
void Solve() {
	cin >> n >> q,n+=2,a[1]=a[n]=w[n]=INF,w[1]=-INF;
	rep(i,2,n-1) cin >> a[i];
	rep(i,2,n-1) cin >> w[i]; 
	rep(_,1,q) {
		cin >> g >> x >> t;
		int i=lower_bound(w+1,w+n+1,x)-w-1,l=i+1,r=i;
		t-=w[i+1]-x;
		while(t>=0) {
			int Ll=l,Lr=r;
			Solr(r); t-=w[r+1]-w[l-1];
			if(t<0) break;
			Soll(l); t-=w[r+1]-w[l-1];
			if(Ll==l&&Lr==r) break;
		}
		cout << g << " ";
	}
	cout << "\n";
	return ;
}
signed main() { Fre("brave");
	cin.tie(0)->sync_with_stdio(0);
	int dc=1,T=1,id; cin >> id;
	if(dc) cin >> T;
	rep(i,1,T) Solve();
	return 0;
}
