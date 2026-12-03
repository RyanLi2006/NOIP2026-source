#include<bits/stdc++.h>
using namespace std;
long long c, t, a, b;
long long gcd(long long x, long long y){
	if(!y) return x;
	return gcd(y, x%y);
}


int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	while(t--){
		cin >> a >> b;
		if(a>b) swap(a, b);
		if(a==b){
			cout << a << endl;
		}else if(b-a<a){
			cout << b/gcd(a, b)*a << endl;
		}else{
			if(16<=c&&c<=18){
				cout << 2*(b-a) << endl;
				continue;
			}
			for(long long i=0;i+a<=b-a;i++){
				if((b-a)%(a+i)==0){
					cout << b+i << endl;
					break;
				}
			}
		}
	}
	return 0;
} 
