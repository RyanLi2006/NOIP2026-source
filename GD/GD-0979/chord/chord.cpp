#include <iostream>
#include <algorithm>
using namespace std;

typedef long long  ll;
ll c,t,a,b;

ll gcd(ll aa,ll bb){
	if(bb==0)return aa;
	return gcd(bb,aa%bb);
}

inline ll zxgbs(ll aa, ll bb){
	return aa*bb/gcd(aa,bb);
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	cin >> c >> t;
	while(t--){
		cin >> a >> b;
		if(a>b) swap(a,b);
		if(abs(a-b) == 1){
			cout << a*b << endl;
			continue;
		}else if(a==b){
			cout << b << endl;
			continue;
		}
		ll tmp = zxgbs(a,b),t;
//		cerr << "enum: " << tmp << " ";
		t= tmp;
		for(ll x=1; (tmp = zxgbs(a+x,b+x)) > t; x++){
//			cerr << tmp << " ";
			t=tmp;
		}
//		cerr << endl;
		cout << tmp << endl;
	}
	
	return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

*/
