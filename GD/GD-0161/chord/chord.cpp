#include <bits/stdc++.h>
using namespace std;
#define int long long
#define LL long long
typedef pair<int, int> PII;

char gc(){return getchar(); }
LL read(){
	LL x = 0, s = 1;
	scanf("%lld", &x); return x;
} 

int ans;
int gcd(int a, int b){
	if(b == 0)return a;
	return gcd(b, a % b);
}
int lcm(int a, int b){return a * b / gcd(a, b); }
vector<int> nu;
void split(int x){
	nu.clear();
	for(int i = 1; i * i <= x; i ++){
		if(x % i == 0)nu.push_back(i), nu.push_back(x / i);
	}
}

void solve(int qid){
	int a = read(), b = read();
	
	if(a < b)swap(a, b);
	split(a - b);
	ans = lcm(a, b);
	for(int v : nu){
		if(a % v != b % v)continue;
		int x = a + (v - (a % v)), y = b + (v - (b % v));
		ans = min(ans, lcm(x, y));
	}	
	printf("%lld\n", ans);
}


signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	int cii = read(), tii = read();
	for(int z = 1; z <= tii; z ++)solve(z);
	
	return 0;
}
