#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

#define nc() ((p1==p2 && (p2 = (p1 = buf) + fread(buf, 1, N, stdin)), p1==p2) ? EOF : *p1++)
namespace FIO {
	const int N = 1 << 20;
	char buf[N], *p1 = buf, *p2 = buf;
	inline ll read() {
		ll f = 1, x = 0;
		char c = nc();
		for (; !isdigit(c); c = nc())if (c == '-')f = -1;
		for (; isdigit(c); c = nc())x = (x << 3) + (x << 1) + (c ^ 48);
		return f*x;
	}
}
#define rd FIO::read()

inline ll lcd(ll a, ll b){
	return a / __gcd(a, b) * b ;
}

bool isprime(ll a){
	if(a == 2)return true;
	for(ll i = 2; i*i<=a; i++){
		if(a%i==0)return false;
	}
	return true;
}

void solve(int c){
	ll a = rd, b = rd;

	
	// 目标是使得 lcd(a + x, b + x) 最小
	// 就是让其中一个是另一个的倍数?
	
	if(a<b)swap(a, b);
	if(a==b){
		cout << a<<'\n';
		return;
	}
	if(a-b==1){
		cout << a*b << '\n';
		return;
	}
	if((c>=16&&c<=18)||isprime(a-b)){
		cout << 2*(a-b)<<'\n';
		return;
	}
	if(a%b==0){
		cout << a << '\n';
		return;
	}
	
	// a+i=p(b+i)=pb + pi
	// (1-p)i = pb - a
	
	// 1. i=1 => 1-p = pb - a  => p = (a+1)/(b+1) is in Z
	// 2. i>1 => i = (pb-a)/(1-p) = (a-b)/(p-1)-b is in Z
	
	
	if((a+1)%(b+1) == 0){
		cout << lcd(a+1, b+1)<<'\n';
		return;
	}
	ll d = a - b;
	for(int p = 2; p<=1000000; p++){
		int i = d/(p-1)-b;
		if(d%(p-1)==0&&i>=0){
			cout << lcd(a+i, b+i)<< '\n';
			return;
		}
	}
	
	return;
}

int main() {

	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);

	int c = rd;
	int t = rd;
	while(t--)solve(c);


	return 0;
}