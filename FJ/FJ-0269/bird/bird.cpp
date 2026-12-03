#include<bits/stdc++.h>
using namespace std;

long long M = 1e9+7;


long long pow(long long a, long long b){
	long long res = 1;
	long long ans = a;
	while(b){
		if(b%2) res = res*ans%M;
		ans = ans*ans%M;
		b/=2;
	}
	return res;
}

int main(){
	return 0;
}
