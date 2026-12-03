#include<bits/stdc++.h>
using namespace std;
int c,t;
long long gcd(long long a,long long b) {
	if(b == 0) {
		return a;
	}
	return gcd(b,a%b);
}
long long lcm(long long a,long long b) {
	return b/gcd(a,b)*a;
}
void work() {
	long long a,b;
	cin>>a>>b;
	if(a > b) {
		swap(a,b);
	}
	if(a == b) {
		cout<<a<<"\n";
		return;
	}
	if(a > b-a) {
		long long tp = b-a;
		long long l = (a/tp+1)*tp;
		long long r = l+tp;
		cout<<min(lcm(l,r),lcm(a,b))<<"\n";
		return;
	}
	if(b-a == 1) {
		cout<<a*b<<"\n";
		return;
	}
	if(b%a == 0) {
		cout<<b<<"\n";
		return;
	}
	long long tp = b-a;
	long long tmp = tp/a;
	if(tp%tmp == 0) tp = tp/tmp;
	tp = tp-a;
	long long aa = a+tp,bb = b+tp;
	cout<<bb<<"\n";
}
int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--) {
		work();
	}
	return 0;
}
