#include<bits/stdc++.h>
#define int long long
using namespace std;
int check(int x) {
	for(int i=2; i*i<=x; i++) {
		if(x%i==0) return -1;
	}
	return 1;
}
int gcd(int x,int y) {
	return __gcd(x,y);
}
int lcm(int x,int y) {
	return x/gcd(x,y)*y;
}
signed main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c, T;
	cin >> c >> T;
	while(T--) {
		int a, b;
		cin >> a >> b;
		if(a>b) swap(a,b);
		if((b-a)==1) {
			cout<<a*b<<"\n";
			continue;
		} else if(gcd(a,b)==a) {
			cout<<b<<"\n";
			continue;
		} else if(check(b-a)==1) {
			cout<<2*(b-a)<<"\n";
			continue;
		}
//		else if(b-2*a>0) {
//			int ans=lcm(a,b);
//			for(int i=1; i<=b-2*a; i++) {
//				ans=min(ans,lcm(a+i,b+i));
//			}
//			cout<<ans<<"\n";
//			continue;
//		}
		int z=b-a;
		if(a>z) {
			int m=1;
			while(1) {
				if(z*m>a) break;
				m++;
			}
			int x=z*m-a;
			cout<<lcm(a+x,b+x)<<"\n";
			continue;
		} else {
			int x=0;
			while(1) {
				if(z%(a+x)==0) break;
				x++;
			}
			cout<<lcm(a+x,b+x)<<"\n";
			continue;
		}
	}
	return 0;
}
