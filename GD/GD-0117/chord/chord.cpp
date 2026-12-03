#include<bits/stdc++.h>
using namespace std;
#define FILE "chord"
long long calc(long long a,long long b,long long g){
	auto k=(a+g-1)/g;
	return k*(k*g+b-a);
}
int main(){
	freopen(FILE".in","r",stdin);
	freopen(FILE".out","w",stdout);
	int cid,T;
	cin >> cid >> T;
	while(T--){
		long long a,b,c;
		cin >> a >> b;
		if(a>b)	swap(a,b);
		//a<=b
		c=b-a;
		long long ans=a/__gcd(a,b)*b;
		for(long long i=1;i*i<=c;i++){
			if(c%i==0){
				ans=min(ans,calc(a,b,i));
				ans=min(ans,calc(a,b,c/i));
			}
		}
		cout << ans << '\n';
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
