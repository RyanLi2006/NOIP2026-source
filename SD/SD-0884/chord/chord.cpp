#include <bits/stdc++.h>
using namespace std;
int c,t;
long long a,b;
long long ans;
long long gcd(long long a,long long b){
	return b == 0 ? a : gcd(b,a % b);
}
long long dge(long long a,long long b){
	return a * b / gcd(a,b);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	while(t --){
		cin >> a >> b;
		if(a > b){
			long long te = b;b = a;a = te;
		}
		long long w = b - a;
		if(w == 1){
			cout << a * b << endl;
			continue;
		}else if(b % a == 0){
			cout << b << endl;
			continue;
		}
		
		if(w > a){
			int x = w - a;
			ans = x;
			for(long long i = 1;i <= w / a;i ++){
				if(!((b + i) % (a + i))){
					ans = i;
					break;
				}
			}
			cout << b + ans << endl;
		}else {
			long long y = a % w == 0 ? 0 : w - (a - w) % w;
			cout << dge(a + y,b + y) << endl;
		}
	}
	
	return 0;
} 
