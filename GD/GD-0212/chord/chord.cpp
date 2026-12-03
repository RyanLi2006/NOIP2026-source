#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,T;
signed main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--) {
		int a,b;
		cin>>a>>b;
		if (a > b) swap(a,b);
		int cha = b - a;
		if (cha == 0){ cout << a << '\n'; continue;}
		int mi = 1e9;
		if (cha >= a) {
			for (int i=1;i*i<=cha;i++) {
				if (cha % i == 0) {
					if (i >= a) mi = min(mi, i - a);
					if (cha/i >= a) mi = min(mi,cha/i - a);
				}
			}
			cout << 1ll * (a+mi) * (b+mi) / __gcd(a+mi,b+mi) << '\n';
		}
		else {
			int k = (b-1) / cha + 1;
			b = k * cha;
			a = k * cha - cha;
			
//			cout <<"CK:" << k << ' ' << a << ' ' << b << endl;
			cout << 1ll * (a) * (b) / __gcd(a,b) << '\n';
		}
	}
	return 0;
} 
