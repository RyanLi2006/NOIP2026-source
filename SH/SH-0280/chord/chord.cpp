#include <bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int a,b;
vector<int> num(10001,1);
vector<int> prime;
unordered_set<int> primes;

void ess() {
	num[0]=0;
	num[1]=1;
	prime.push_back(1);
	for (int i=2;i<=10000;i++) {
		if (num[i]) {
			prime.push_back(i);
			primes.insert(i);
		}
		for (int j=1;j<prime.size() && prime[j]*i<=10000;j++) {
			num[prime[j]*i]=0;
			if (i%prime[j]==0) break;
		}
	}
}

bool is_prime(int x) {
	for (int i=2;i<=sqrt(x);i++) {
		if (x%i==0) return false;
	}
	return true;
}

signed main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	ess();
	while (t--) {
		cin >> a >> b;
		if (a<b) {
			int c=a;
			a=b;
			b=c;
		}
		//±£Ö¤a>b; 
		c=a-b;
		if (c==0) cout << a << endl;
		else if (c==1) cout << a*b << endl; 
		else if (b==1) cout << a << endl;   
		else if (is_prime(c)) {
			int a1,b1;
			if (a%c) a1=a/c+1;
			else a1=a/c;
			if (b%c) b1=b/c+1;
			else b1=b/c;
			cout << a1*b1*c << endl;
		}
		else {
			if (c<=10000) {
				int ans=0;
				//Ã¶¾Ùm-n 
				for (int i=0;i<prime.size() && prime[i]<=c;i++) {
					if (c%prime[i]) continue;
					int gcd1=c/prime[i];
					int a1,b1;
					if (a%gcd1) a1=a/gcd1+1;
					else a1=a/gcd1;
					if (b%gcd1) b1=b/gcd1+1;
					else b1=b/gcd1;
					//cout << i << " " << gcd1 << " " << a1 << " " << b1 << endl;
					if (ans==0) ans=a1*b1*gcd1;
					else ans=min(ans,a1*b1*gcd1);
				}
				cout << ans << endl;
			}
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
