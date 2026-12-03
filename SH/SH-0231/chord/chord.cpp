#include <iostream>
using namespace std;

const long long inf=1000000000000000000;
int c,t;
long long a,b;

long long gcd(long long a,long long b) {
	if (b==0) return a;
	return gcd(b,a%b);
}

long long lcm(long long a,long long b) {
	long long GCD=gcd(a,b);
	return a/GCD*b;
}

int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	while (t-->0) {
		long long A,B;
		cin >> A >> B;
		a=min(A,B);
		b=max(A,B);
		long long sub=b-a,ans=lcm(a,b);
		if (sub==0) {
			cout << a << endl;
			continue;
		}
		if (sub==1) {
			cout << 1ll*a*b << endl;
			continue;
		}
		for (long long i=1;i*i<=sub;i++) {
			if (sub%i==0) {
				//if (i>=a) ans=min(ans,lcm(i,i+sub));
				//if (sub/i>=a) ans=min(ans,lcm(sub/i,sub/i+sub));
				int j=sub/i;
				ans=min(ans,lcm(i*(a/i+1),i*(a/i+1)+sub));
				ans=min(ans,lcm(j*(a/j+1),j*(a/j+1)+sub));
			}
		}
		cout << ans << endl;
	}
}
