#include<bits/stdc++.h>
using namespace std;
#define int long long
signed main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--) {
		int a,b;
		cin>>a>>b;
		if(a<b)swap(a,b);
		int diff=a-b;
		int ans=a*b/__gcd(a,b);
		for(int i=1; i*i<=diff; i++) {
			if(diff%i!=0)continue;
			if(a%i==b%i&&i!=1) {
				ans=min(ans,(a+(i-a%i))*(b+(i-b%i))/__gcd(a+(i-a%i),b+(i-b%i)));
			}
			if(a%(diff/i)==b%(diff/i)) {
				int x=diff/i;
//				cout<<(a+(x-a%x))*(b+(x-a%x))/__gcd(a+(x-a%x),b+(x-a%x))<<"\n";
				ans=min(ans,(a+(x-a%x))*(b+(x-a%x))/__gcd(a+(x-a%x),b+(x-a%x)));
			}
		}
		cout<<ans<<"\n";
	}
}
