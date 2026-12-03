#include<bits/stdc++.h>
using namespace std;

#define int long long
#define ll __int128
int a,b,v,ans;
void check(int x) {
	int c=((b-1)/x+1)*x-b; // ox
	ll z=(ll)(a+c)*(ll)(b+c)/(ll)(__gcd(a+c,b+c));
	if(z>(ll)(1e18)) return;
	ans=min(ans,(int)(z));
}
signed main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--) {
		cin>>a>>b;
		if(a==b) {
			cout<<a<<'\n';
			continue;
		}
		if(a<b) swap(a,b);
		
		v=a-b;
		ans=a*b/(__gcd(a,b));
		for(int i=1;i*i<=v;i++) {
			if(v%i==0) {
				check(i);
				check(v/i);
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
} 
/*
0 3
1000000000 1
398999 1198999
900000001 999999991


*/
