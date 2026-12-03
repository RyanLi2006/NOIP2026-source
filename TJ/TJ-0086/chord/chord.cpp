#include <bits/stdc++.h>
using namespace std;
int T,c;
long long gcb(long long x,long long y,long long z) {
	return x*(y/x)*(z/x);
}
long long gcd(long long x,long long y) {
	long long z=x%y;
	if(z==0) {
		return y;
	}
	x=y;
	y=z;
	return gcd(x,y);
}
int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	long long a,b;
	while(T--) {
		cin>>a>>b;
		if(a>b) {
			swap(a,b);
		}
		if(b%a==0) {
			cout<<b<<"\n";
			continue;
		}
		if(b-a==1) {
			cout<<a*b<<"\n";
			continue;
		}
		long long d=b-a;
		if(d>a) {
			for(int i=a; i<=d; i++) {
				if(d%i==0) {
					d=i-a;
				}
			}
			a+=d;
			b+=d;
			cout<<gcb(gcd(a,b),a,b)<<"\n";
		} else {
			cout<<gcb(gcd(a,b),a,b)<<"\n";
		}
	}
	return 0;
}

