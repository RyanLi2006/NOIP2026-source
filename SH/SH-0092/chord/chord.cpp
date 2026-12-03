#include<iostream>
#include<cstdio>
#define ll long long
using namespace std;
ll gcd(ll a, ll b){
	if(b==0)return a;
	return(gcd(b, a%b));
}
int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout); 
	int c, q;
	cin >> c >> q;
	while(q--){
		ll a, b;
		cin >> a >> b;
		if(b>a)swap(a, b);
		if(c<=9){
			long long res = 0x3f3f3f3f3f3f3f3f;
			for(int i = 0; i <= a; i++){
				res = min(res, (a+i)*(b+i)/gcd(a+i, b+i));
			}
			cout << res << endl;
		}else if(c<=12){
			cout << a*b <<endl;
		}else if(c<=15){
			ll res = 0x3f3f3f3f3f3f3f3f;
			for(int i = 0; i <= a-b; i++){
				res = min(res, (a+i)/gcd(b+i, a-b)*(b+i));
			}
			cout << res << endl;
		}else if(c<=18){
			ll res = 0x3f3f3f3f3f3f3f3f;
			if(b<=a-b){
				res = min(res, 2*a-2*b);
			}
			if(b!=a-b)res = min(res, a*b);
			res=min(res,(a+1)*(b+1))
			cout << res << endl;
		}
	}
	return 0;
} 
