#include <bits/stdc++.h>
using namespace std;

int c, t;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	while(t--){
		long long a, b;
		cin >> a >> b;
		if(c>=10 && c<=12){
			cout << a*b << endl;
		}
		else if(c>=16 && c<=18){
			long long x;
			if(a > b) x = a-b;
			else x = b-a;
			for(int i=0;i<x;i++){
				if((a+i) % x == 0){
					cout << (a+i) * (b+i) / x << endl;
				}
			}
		}
		else{
			if(a>b){
				long long v = a;
				a = b;
				b = v;
			}
			if(b%a == 0){
				cout << b << endl;
				continue;
			}
			if(b-a == 1){
				cout << a*b << endl;
				continue;
			}
			long long m = 999999999999999999;
			for(int i=0;i<=b-a;i++){
				a++;
				b++;
				for(int j=2;j<=a;j++){
					if(a%j==0 && b%j==0){
						m = min(m,a*b/j);
					}
				}
			}
			cout << m << endl;
		}
	}
	return 0;
}
