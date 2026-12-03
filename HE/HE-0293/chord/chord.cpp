#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b;
int gcd(int x,int y){
	if (y == 0){
		return x;
	}
	gcd(y,x%y);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);

	cin >> c >> t;
	if (c>=10 && c<=12){
		for (int i = 1;i<=t;i++){
			cin >>a>> b;
			cout <<a * b<< "\n"; 
		}
		return 0;
	}
	if (c>=16 && c<=18){
		for (int i = 1;i<=t;i++){
			cin >>a>> b;
			int d = abs(a-b);
			if (a%d == 0){
				cout << min(a * b,(a/d)*(b/d)*d) << "\n";
			}else cout << min(a*b,(a/d+1)*(b/d+1)*d)<< "\n"; 
		}
		return 0;
	}
	for (int i = 1;i<=t;i++){
		cin >> a >> b;
		long long res = a*b/gcd(a,b);
		int d = abs(a-b);
		for (int j = 1;j<=d;j++){
			if (d%j == 0){
				if (a%j == 0){
					res = min(res,(a/j)*(b/j)*j);
				}else res = min(res,(a/j+1)*(b/j+1)*j);
			}
		}
		cout << res << "\n"; 
	}
	return 0;
} 
