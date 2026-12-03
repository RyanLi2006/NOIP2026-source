#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
const int MOD = 1e9+7;

inline ll qread(){
	ll x = 0;
	char c = getchar();
	for(;!isdigit(c);c=getchar());
	for(;isdigit(c);c=getchar()) x= x*10+c-48;
	return x;
}

int n, p;
ll s;
void dfs(int a, int b){
	for(int i = 0; i<n; i++){
		if(b != n){
			dfs(a+i, b+1);
		}
		else{
			ll v = 1;
			for(int i = 0; i<p; i++) v = v * (a + i) % MOD;
			s = (s + v) % MOD;
			printf("cur s = %lld\n", s);
		}
	}
}

void process(){
	n = qread(); p = qread();
	s = 0;
	vector<int> a(n);
	for(int i = 0; i<n; i++){
		a[i] = qread();
	}

	printf("0\n");
	
	
}

int main(){
	int c = qread(), t = qread();
	while(t--) process();
	return 0;
}
