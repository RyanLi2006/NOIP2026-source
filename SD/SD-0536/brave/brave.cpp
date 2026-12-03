#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int maxn=5e5+9;	
map<ll, int> mp;
map<ll, int> nmp;
ll org[maxn], p[maxn];
ll INF = 1e17;
int main () {	
	freopen("brave.in", "r", stdin)	;
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
	int c, t; cin >> c >> t; while(t--) {
		int n, q; cin >> n >> q; mp.clear(); nmp.clear();
		for (int i=1;i<=n;i++) {
			cin >> org[i]; 
		} 
		for (int i=1;i<=n;i++) {
			cin >> p[i];
			mp[p[i]]=i;
			nmp[-p[i]]=i;
//			decend[i]=p[i]-p[i-1];
		}
		mp[-INF]=0, mp[INF]=n+1;
		nmp[-INF]=n+1, nmp[INF]=0;
		org[0]=INF, org[n+1]=INF;
		p[0]=p[1], p[n+1]=p[n];
		for (int i=1;i<=q;i++) {
			ll b, y, rt; cin >> b >> y >> rt;
			bool facing=0;
			auto rght=mp.upper_bound(y);
			auto lft=nmp.upper_bound(-y);
			int l=lft->second, r=rght->second;
			while (rt>0) {
				if (org[r]>b&&org[l]>b) break;
				if (facing==0) {
					while (rt>0&&r<=n) {
						ll dist=p[r]-y;
						if (dist <= rt) {
							rt-=dist; y=p[r];
							if (org[r]<=b) b+=org[r];
							else break;
							r++;
						} else {
							rt=0;
						}
					}
					if (r>n) break;
					if (org[r]>b) facing=1;
				} else {
					while (rt>0&&l>=1) {
						ll dist=y-p[l];
						if (dist <= rt) {
							rt-=dist; y=p[l];
							if (org[l]<=b) b+=org[l];
							else break;
							l--;
						} else {
							rt=0;
						}
					}
					if (l<1) break;
					if (org[l]>b) facing=0;
				}
			}
			cout << b << ' ';
		}
		cout << '\n';
	}
}

