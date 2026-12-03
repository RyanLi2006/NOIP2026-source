#include<bits/stdc++.h>
using namespace std;

//#define getchar_unlocked _getchar_noluck

long long c,t,a,b,x,s,i,j;

long long gcd(long long m,long long n){
	m %= n;
	if(m==0){
		return n;
	}
	else{
		return gcd(n,m);
	}
}

long long fcd(long long m,long long n){
	return n/gcd(m,n)*m;
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	std::ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
//	while(1){
//		cin >> a >> b;
//		cout << gcd(a,b) << endl;
//	}
	cin >> c >> t;
	for(i = 1;i<=t;i++){
		cin >> a >> b;
		if(a==b){
			cout << a << endl;
			continue;
		}
		if(a>b)swap(a,b);
		s = fcd(a,b);
		if(s==b){
			cout << s << endl;
			continue;
		}
		bool flag = true;
		for(x = 1;a+x<=b;x++){
			s = min(fcd(a+x,b+x),s);
			if(s==b+x){
				cout << s << endl;
				flag = false;
				break;
			}
		}
		if(flag)cout << s << endl;
	}
	return 0;
}
