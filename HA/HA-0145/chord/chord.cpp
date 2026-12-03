#include<iostream>
#include<cstdio>
#include<ctype.h>
#include<algorithm>
#define ll long long
#define int ll

using namespace std;
int a, b;

int read(){
	int w = 0, r = 0;
	char c = getchar();
	while (!isdigit(c)) w = (c == '-')?(1):(w), c = getchar();
	while (isdigit(c)) r = (r<<1)+(r<<3)+(c^48), c = getchar();
	return w?-r:r;
}

void mian(){
	a = read(), b = read();
	if(a < b) swap(a, b);
	if(__gcd(a, b) == b){cout << a << "\n"; return;}
	int k = a-b;
	if(k < b){
		int ans1 = (b/k+1)*k*(a/k+1), ans2 = a/__gcd(a, b)*b;
		cout << min(ans1, ans2) << "\n";
	}
	else{
		for(int i = min(k/b, (int)sqrt(k)+1); i > 1; i--){
			if(k % i == 0 && k/i >= b){
				k /= i;
				break;
			}
		}
		cout << k-b+a << "\n";
	}
}

signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int TEST_POINT = read(), WHY_IS_MULTIPLE_TEST = read();
	while (WHY_IS_MULTIPLE_TEST--)
		mian();
	return 0;
} 

