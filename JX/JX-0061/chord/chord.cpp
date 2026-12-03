#include<bits/stdc++.h>
using namespace std;
#define ios ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
#define I return 
#define love 0
#define Sasuke ;
#define forever ;
long long a,b,c,t;
bool check(long long a,long long b,long long mid) {
	return (a / mid + (a % mid != 0)) * mid - a == (b / mid + (b % mid != 0)) * mid - b;
}
long long cal(long long a, long long b,long long mid) {
	return   (a / mid + (a % mid != 0)) * (b / mid + (b % mid != 0)) * mid;
}
bool chck(long long x) {
	for(int i = 2; i * i <= x; i++) {
		if(x % i == 0) return false;
	}
	return true;
}
int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
    ios
     cin >> c >> t;
     while(t--) {
		 cin >> a >> b;
		 if(a > b) swap(a,b);
		 if(b % a == 0) {
			 cout << b << '\n';
			 continue;
		 }
		 long long base = b / a;
		if(base == 1) {
			long long x = b - a;
			if(chck(x)) {
				cout << cal(a,b,__gcd(a,b)) << '\n';
			} else cout << cal(a,b,x) << '\n';
			continue;
		}
		while((b - a * base) % (base - 1) != 0) base--;
		 long long g = (b - a * base) / (base - 1);
		 cout << b + g << '\n';
	 }
    I love Sasuke forever
}
                                                                                                                                                            
/*
 0 8
 5 11
 9 9
 8 3
 3 8
 4 13
 999999999 1000000000
 398999 1198999
 6 10

 */
