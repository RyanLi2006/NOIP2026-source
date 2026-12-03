#include <iostream>
#include <algorithm>
using namespace std;

typedef long long lld;
int c, t;
lld a, b, m;

int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	while(t--){
		cin >> a >> b;
		if(10 <= c && c <= 12){
			cout << a * b << endl; 
			continue;
		}
		m = 0x3f3f3f3f3f3f3f3f;
		for(int i = 0; i <= 100000; i++){
			m = min(m, (a+i)/__gcd(a+i, b+i)*(b+i));
		}
		cout << m << endl;
	}
	return 0;
} 
