//chord
//若a>b，最大化 gcd(b+x,(a-b)%(b+x))
#include <bits/stdc++.h>
using namespace std;
long long a,b,c,xx;
long long gcd(long long x,long long y){
	if(y==0) return x;
	return gcd(y,x%y);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int T;cin >> c >> T;
	while(T--){
		xx=0;
		cin >> a >> b;
		if(a==b) { cout << a << '\n'; continue; }
		if(a<b) swap(a,b);
		if(a-b>=b){	 //解方程 (a-b)%(b+x)==0
			if(16<=c)  xx=a-2*b;	
			else{
				for(int x=0;x<=a-b;x++){
					if((a-b)%(b+x)==0 ){
						xx=x;
						break;
					}
				}	
			}
		} else{
			xx=b-b/(a-b)*(a-b);
		} 
		cout << (a+xx)*(b+xx)/gcd(a+xx,b+xx) << '\n';
	}
	return 0;
}
