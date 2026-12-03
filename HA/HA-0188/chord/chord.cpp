#include<bits/stdc++.h>
using namespace std;
int main( ){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c, t;
	cin >> c >> t;
	while(t--){
		long long a, b;
		cin >> a >> b;
		if(a % b == 0 || b % a == 0){
			cout << max(a, b) << endl;
			continue;
		}
		if((max(a, b) - min(a, b))* 2 < max(a, b)){
			cout << a * b / __gcd(a, b) << endl;
			continue;
		}
		for(long long i = 0; ; i++){
			if((a + i)*(b + i)/__gcd(a + i, b + i) <= (max(a, b) - min(a, b))* 2){
				cout << (a + i)*(b + i)/__gcd(a + i, b + i) << endl; 
				break;
			}
		}
	}
	return 0;
}
