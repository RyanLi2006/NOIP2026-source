#include<bits/stdc++.h>
using namespace std;
long long n , m , t , a , b , c , s;
bool f = 0;
int main(){
	freopen("chord.in" , "r" , stdin);
	freopen("chord.out" , "w" , stdout);
	
	ios::sync_with_stdio(0);
	cout.tie(0);
	cin.tie(0);
	
	cin >> c >> t;
	for(int q = 1 ; q <= t ; q++){
		cin >> a >> b;
		c = min(a , b);
		b = max(a , b);
		a = c;
		m = b - a;
		if(b % a == 0){
			cout << max(a , b) << endl;
			continue;
		}else if(a > m){
			cout << b / m * a << endl;
			continue;
		}else{
			f = 0;
			for(int i = a ; i <= m ; i++){
				if(m % i == 0){
					cout << m + i << endl;
					f = 1;
					break;
				}
			}
			if(f == 0){
				cout << m * 2 << endl;
			}
			continue;
		}
		
	}
	
	return 0;
}
