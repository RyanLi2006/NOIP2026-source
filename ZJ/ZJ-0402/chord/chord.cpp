#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
using namespace std;

int c,T,a,b;

signed main() {
//	fc chord.out chord6.ans
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--) {
		cin>>a>>b;
		if(a>b)swap(a,b);
		//check--
//		if(0) {
//			int o=b<<1;
//			int ans=1e18;
//			while(b<=o){
//				int gcd=__gcd(b,a);
//				ans=min(ans,a/gcd*b);
//				a++,b++;
//			}
//			cout<<ans<<'\n';
//		}
		//--check
		if(b%a==0) {
			cout<<b<<'\n';
			continue;
		}
		if(b<2*a) {
			int gcd=b-a;
			int nb=((b-1)/gcd+1)*gcd;
			cout<<nb/gcd*(nb-gcd)<<'\n';
		} else {
			bool ok=0;
//			int x=0;
			while(a<=100000) {
				a++,b++;
				if(b%a==0) {
					cout<<b<<'\n';
					ok=1;
					break;
				}
			}
			if(ok)continue;
			int bs=b/a;
			for(int i=bs; i>=2; i--) {
				//	(b+x)=i*(a+x)
				int p=b-i*a;
				int q=i-1;
				if(p%q==0) {
					int x=p/q;
					cout<<b+x<<'\n';
					break;
				}
			}
		}
	}

	return 0;
}
//end time 9:10
