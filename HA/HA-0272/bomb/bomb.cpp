#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=200010;
int c,T,n,q;
ll a[N],b[N],s1[N],s2[N];
int main () {
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin >> c >> T;
	while (T--) {
		cin >> n >> q;
		int flag=0;
		for (int i=1;i<=n;i++) {
			cin >> a[i] >> b[i];
		}
		for (int i=1;i<n;i++) {
			int a,b;
			cin >> a >> b;
			if (a!=i||b!=i+1) flag=1;
		}
		ll p;
		for (int i=2;i<=n;i++) {
			if (i==2) s1[i]=min(a[i]+a[i-1],b[i]),p=s1[i];
			else p=min(a[i]+p,b[i]),s1[i]=max(s1[i-1],p);
		}
		for (int i=n-1;i>=1;i--) {
			if (i==n) s2[i]=min(a[i]+a[i+1],b[i]),p=s2[i];
			else p=min(a[i]+p,b[i]),s2[i]=max(s2[i+1],p);
		}
		while (q--) {
			int w,r;
			cin >> w >> r;
			if (!flag) {
				ll ans=1e18;
				for (int i=1;i<=n-w+1;i++) {
					ans=min(ans,max(s1[i-1],s2[i+w]));
				}
				cout << ans <<' ';
			}
		}
		cout <<"\n";
	}
	return 0;
}
