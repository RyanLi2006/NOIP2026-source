#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e7+5;
int a, b;
int lcm(int x, int y) {
	return x * y / __gcd(x, y);
}
int prime[N],tot;
bool is_prime[N],vis[N];
void init() {
	prime[0]=1;
	for(int i=2; i<=N-5; i++) {
		is_prime[i]=1;
	}
	for(int i=2; i<=N-5; i++) {
		if(is_prime[i]==1) {
			prime[++tot]=i;
		}
		for(int j=1; j<=tot&&i*prime[j]<=N-5; j++) {
			is_prime[i*prime[j]]=0;
			vis[i*prime[j]]=1;
		}
	}
}
signed main() {
	cin.tie(0)->sync_with_stdio(false);
	cout.tie(0)->sync_with_stdio(false);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c, T;
	cin >> c >> T;
	init();
	while(T--) {
		cin >> a >> b;
		if(a == b) {
			cout<<a<<"\n";
			continue;
		}
		if(a < b)
			swap(a, b);
		int delta = a - b;
		if(c<=15||a-b<=1e4) {
			int n = lcm(a,b);
			int ans = n;
			for(int i=1; i<=delta; i++) {
				a++,b++;
				ans = min(ans,lcm(a,b));
			}
			cout<<ans<<"\n";
			continue;
		}
		int g = __gcd(a,b);
		int ans = lcm(a,b);
		if(a == ans) {
			cout<<ans<<"\n";
			continue;
		}
		for(int i=0; i<=tot; i++) {
			if(prime[i]>delta) {
				break;
			}
			int x = prime[i];
			ans = min(ans,lcm(a+x, b+x));
		}
		for(int i=1; i*i<=delta; i++) {
			if(delta%i==0) {
				if(b<=i) {
					int x = i - b;
					ans = min(ans,lcm(a+x, b+x));
				}
				if(b<=delta/i) {
					int x = delta/i - b;
					ans = min(ans,lcm(a+x, b+x));
				}
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}