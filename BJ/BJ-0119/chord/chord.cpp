#include <iostream>
#include <cstdio>
#include <cmath>
#define int long long
using namespace std;
int c,T;
int fun(int a,int b,int t) {
	int za=(a/t+(a%t!=0))*t;
	int zb=(b/t+(b%t!=0))*t;
	return (za*zb)/t;
}
signed main(void) {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin >> c >> T;
	for (int a,b;T--;) {
		cin >> a >> b;
		int t=abs(a-b),ans=1e18;
		if (t==0) cout << a << endl;
		else {
			for (int i=1;i*i<=t;i++) {
				if (t%i==0) {
					ans=min(ans,fun(a,b,i));
					ans=min(ans,fun(a,b,t/i));
				}
			}
			cout << ans << endl;
		}
	}
	return 0;
}
