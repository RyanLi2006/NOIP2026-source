#include <bits/stdc++.h>
using namespace std;

long long lmax(long long a, long long b){
	if(a >= b) return a;
	else return b;
}
long long lmin(long long a, long long b){
	if(a <= b) return a;
	else return b;
}

long long gcd(long long a, long long b){
	if(a == 0) return b;
	if(b == 0) return a;
	return (b > a ? gcd(b%a, a) : gcd(b, a%b));
}

long long lcm(long a, long b){
	return a / gcd(a, b) * b;
}

long long sup(long long c, long long t, long long tb){
	long long cb = c - t + tb;
	long long g = gcd(c, cb);
	while(c < t){
		c += g;
	}
	return c;
}

long long sdn(long long c, long long t, long long tb){
	long long cb = c - t + tb;
	long long g = gcd(c, cb) / 2;
	while(c >= t){
		c -= g;
	}
	return (c += g);
}

int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	int cid, t;
	cin >> cid >> t;
	long long ta, tb, na, nb, a, b;
	while(t--){
		cin >> ta >> tb;
		b = lmax(ta, tb);
		a = lmin(ta, tb);
		long long tp = b - a;
		if(a == b){
			cout << b << "\n";
			continue;
		}else if(a == 1){
			cout << b << "\n";
			continue;
		}else if(tp == 1){
			cout << lcm(a, b) << "\n";
			continue;
		}else if(tp == a){
			cout << b << "\n";
			continue;
		}else if(tp > a){
			na = (tp % 2 == 0) ? sdn(tp, a, b) : tp;
			nb = na - a + b;
		}else if(tp < a){
			na = sup(tp, a, b);
			nb = na - a + b;
		}
		cout << lcm(na, nb) << "\n";
	}
	
	return 0;
}
