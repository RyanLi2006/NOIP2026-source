#include <bits/stdc++.h>
using namespace std;

long long gcd(long long a, long long b){
	if(a%b==0) return b;
	return gcd(b, a%b);
}

long long gcd1(long long a, long long b){
	if(a%b==0) return a/b;
	return gcd1(b, a%b);
}

long long gad(long long a, long long b){
	if(a%b==0) return a;
	if(b%a==0) return b;
	if(gcd(a, b)==1) return a*b;
	return gcd1(a, b)*max(a, b);
}

int is_prime(long long n){
	for(long long i=2; i*i<=n; i++){
		if(n%i==0){
			return 0;
		}
	}
	return 1;
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	for(int i=1; i<=t; i++){
		long long a, b;
		cin >> a >> b;
		long long k=abs(a-b);
		long long gcd1=gcd(a, b);
		long long current=k;
		while(current>0){
			if(current%10==0){
				current/=10;
			}else{
				break;
			}
		}
		if(gcd1==a){
			cout << b <<  endl;
		}
		else if(gcd1==b){
			cout << a << endl;
		}
		else if(k==1){
			cout << a*b << endl;
		}
		else if(k<min(a, b)){
			cout << gad(ceil(a*1.0/k)*k, ceil(b*1.0/k)*k) << endl;
		}
		else if(is_prime(k)){
			cout << k*2 << endl;
		}
		else if(2*min(a, b)<k){
			if(k/2*3<max(a, b)){
				cout << k*2 << endl;
			}
			else cout << k/2*3 << endl;
		}
		else{
			cout << k*2 << endl;
		}
	}
	
	
	return 0;
}
