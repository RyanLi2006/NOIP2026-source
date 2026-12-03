#include <bits/stdc++.h>
using namespace std;

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.cout","w",stdout);
	
	int c,t;
	cin >> c >> t;
	int a,b,s;
	for(int i = 1; i <= t; t++){
		cin >> a >> b;
	 
		
		
		//b
		int q = b+1;
		int w = b+2;
		int e = b+3;
		int r = b+4;
		int t = b+5;
		//a
		int y = a+1;
		int u = a+2;
		int k = a+3;
		int o = a+4;
		int p = a+5;
		
		if(a>b){
			s = a;
			a = b;
			b = s;
		}
		if(a == b){
			cout << a << endl;
		}else if(a == 1){
			cout << b << endl;
		}else if(q % y == 0){
			cout << q << endl;
		}else if(w % u == 0){
			cout << w << endl;
		}else if(e % k == 0){
			cout << e << endl;
		}else if(r % o == 0){
			cout << r << endl;
		}else if(t % p == 0){
			cout << t << endl;
		}else{
			cout << a*b << endl;
		}
	
	
	return 0;
	
		
	}
	
	
	
	
	
	
	
	return 0;
} 
