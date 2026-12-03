#include<bits/stdc++.h>
using namespace std;
int c,t;
long long gcd(long long a,long long b){
	if(a % b == 0) return b;
	else return gcd(b,a % b);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	cin >> c >> t;
	while(t){
		t--;
		long long a,b;
		cin >> a >> b;
		if(a == b){
			cout << a <<endl;
			continue;
		} 
		if(a < b) swap(a,b);
		
		if(a - b == 1){
			long long ans = a * b;
			cout << ans <<endl;
			continue;
		}
		if(b == 1){
			cout << a <<endl;
			continue;
		}
		long long ans = a * b / gcd(a,b);
		long long cha = a - b;
		if(c >= 16 && c <= 18){
			if(cha > b){
				long long x = cha - b;
				long long w = (a+x) *(b+x) /gcd(a+x,b+x);
				cout << w <<endl;
			}
			if(cha < b){
				long long x = cha - b %cha;
				long long w = (a+x) *(b+x) /gcd(a+x,b+x);
				cout << w <<endl;
			}
		}
		else{
			if(cha > b){
				long long x = 0;
				while((cha % (b + x)) != 0) x ++;
				long long w = (a+x) *(b+x) /gcd(a+x,b+x);
				cout << w <<endl;
			}
			if(cha < b){
				long long x = 0;
				while(((b + x) % cha ) != 0) x ++;
				long long w = (a+x) *(b+x) /gcd(a+x,b+x);
				cout <<  w << endl;
			}
		}
		
	}
	
	return 0;
} 
