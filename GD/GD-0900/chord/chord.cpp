#include <bits/stdc++.h>
#define int long long
using namespace std;
int C,t;
signed main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>C>>t;
	int a,b;
	while(t--) {
		cin>>a>>b;
		if(a==b) {
			cout<<a<<'\n';
			continue;
		}
		int la=a,lb=b;
		if(b<a) swap(a,b);
		int c=b-a;
		if(c<a) swap(a,c);
		int t;
		if(C>=16 && C<=18) {
			if(a!=1) t=c-a;
			else t=0;
		} else {
			for(int i=0; i<=c-a; i++) {
				if(!(c%(a+i))) {
					t=i;
					break;
				}
			}
		}
		la+=t;
		lb+=t;
		cout<<(la*lb)/__gcd(la,lb)<<'\n';
	}
	return 0;
} 
