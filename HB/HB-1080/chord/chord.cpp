#include <bits/stdc++.h>
typedef unsigned long long ll;
using namespace std;

ll read(){
	ll res = 0;
	int f = 1;
	char c = getchar();
	while(!isdigit(c)){
		if(c == '-')f = -1;
		c = getchar();
	}
	while(isdigit(c)){
		res = res * 10 + c - '0';
		c = getchar();
	}
	return res * f;
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	c = read();
	t = read();
	while(t--){
		ll a,b;
		a = read();
		b = read();
		if(a > b)swap(a,b);
		ll mi = __gcd(a,b),k = b - a;
		for(ll i = 0;i <= k;i++){
			mi = min(mi,(a + i) / __gcd(a + i,b + i) * (b + i));
		}
		cout << mi << '\n';
	}
	
	return 0;
}
