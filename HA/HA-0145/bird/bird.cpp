#include<iostream>
#include<cstdio>
#include<ctype.h>
//#include<cstring>
//#include<queue>
#define N 5005
#define ll long long
#define int ll

using namespace std;
int n, p, a[N];
const int mod = 1e9 + 7;

int read(){
	int w = 0, r = 0;
	char c = getchar();
	while (!isdigit(c)) w = (c == '-')?(1):(w), c = getchar();
	while (isdigit(c)) r = (r<<1)+(r<<3)+(c^48), c = getchar();
	return w?-r:r;
}

int qpow(int x, int a){
	int sum = 1;
	while(a){
		if(a & 1)sum = sum * x % mod;
		x = x * x % mod;
		a >>= 1;
	}
	return sum;
}

void mian(){
	n = read(), p = read();
	int ans = 0;
	for(int i = 1; i <= n; i++) a[i] = read(), ans += a[i];
	cout << qpow(p, ans) << "\n";
}

signed main(){
	freopen("bird.in", "r", stdin);
//	freopen(".in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int gunmu = read(), WHY_IS_MULTIPLE_TEST = read();
	while (WHY_IS_MULTIPLE_TEST--)
		mian();
	return 0;
} 
