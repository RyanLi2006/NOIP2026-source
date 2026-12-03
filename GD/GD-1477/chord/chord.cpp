#include <iostream>
using namespace std;

const long long INF=2e18;

long long c,t,a,b;

long long gcd(long long a,long long b) {
	while(b) {
		long long r=a%b;
		a=b;
		b=r;
	}
	return a;
}

void solve() {
	cin>>a>>b;
	if(a==b) {
		cout<<a<<'\n';
		return ;
	}
	if(a>b) {
		swap(a,b);
	}
	long long t=(a+(b-a)-1)/(b-a)*(b-a);
	long long ans1=INF,ans2=INF;
	if((b+t-a)%(b-a)==0) {
		ans1=t/gcd(t,b+t-a)*(b+t-a);
	} else {
		ans1=a/gcd(a,b)*b;
	}
	if(b/a-1) {
		long long t2=(b-a)/(b/a-1);
		if(t2-a==(b+t2-1)/t2*t2-b) {
			ans2=(b+t2-1)/t2*t2;
		} else {
			ans2=a/gcd(a,b)*b;
		}
	}
	cout<<min(ans1,ans2)<<'\n';
}

int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	cin>>c>>t;
	while(t--) {
		solve();
	}
	return 0;
}
