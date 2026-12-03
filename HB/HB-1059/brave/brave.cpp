#include <bits/stdc++.h>
using namespace std;
#define int long long
int c,t,a[500005],x[500005];
map <int,int> m;
signed main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);	
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin >> c >> t;
	while(t--) {
		int n,q,maxn=-2e15;
		cin >> n >> q;
		for(int i=1; i<=n; i++) {
			cin >> a[i];
		}
		for(int i=1; i<=n; i++) {
			cin >> x[i];
			m[x[i]]=a[i];
			maxn=max(maxn,x[i]);
		}
		while(q--) {
			int b,y,r;
			cin >> b >> y >> r;
			int f=1,ans=b;
			while(r--) {
				if(y>maxn) break;
				if(f==1) y++;
				else y--;
				if(m[y]!=0) {
					if(ans>=m[y]) ans+=m[y];
					else f=1-f;
				}
			}
			cout << ans << " ";
		}
		for(int i=1; i<=n; i++) {
			m[x[i]]=0;
		}
		cout << "\n";
	}
	return 0;
}
