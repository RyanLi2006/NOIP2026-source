#include <bits/stdc++.h>

#define int long long

using namespace std;

int a,b;

inline int gcd(int a,int b) {
	if(b == 0) return a;
	return gcd(b,a%b);
}

int sol() {
	int ans = a*b/gcd(a,b);
	for(int x = 1;x <= abs(a-b);x++) {
		ans = min(ans,(a+x)*(b+x)/gcd(a+x,b+x));
	}
	return ans;
}

inline int check(int c) {
	int apx = a + c - (a%c);
	int x = apx - a;
	return (a+x)*(b+x)/gcd(a+x,b+x);
}

int sol2() {
	if(a > b) swap(a,b);
	int ans = a*b/gcd(a,b);
	for(int c = 1; c * c <= b-a;c ++) {
		if((b-a) % c == 0) {
			ans = min(ans,check(c));
			ans = min(ans,check((b-a)/c));
		}
	}
	return ans;
}

signed main() {//O(Tsqrt(|a-b|)*log2(a+b)) == 1e7
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t;cin>>c>>t;
	while(t--) {
		cin>>a>>b;
		cout<<sol2()<<'\n';
//		if(abs(a-b) <= 10000)cout<<sol()<<'\n';
	}
//	system("FC chord.out chord1.ans\n");
	return 0;
}
/*
cd /home/user/work/down/down/chord
g++ /home/user/work/down/down/chord/chord.cpp -o chord
time ./chord
diff chord.out chord6.ans
*/