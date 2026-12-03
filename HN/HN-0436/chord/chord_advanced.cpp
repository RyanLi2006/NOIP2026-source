#include <iostream>
#include <fstream>
#define int long long
#define endl '\n'
using namespace std;

namespace solution{
	ifstream cin("chord6.in");
	ofstream cout("chord_advanced.out");
	inline int gcd(int a,int b){
		while(true){
			if(b==0) return a;
			int tmpa = a;
			a = b;
			b = tmpa%b;
		}
		return a;
	}
	inline int lcm(int a,int b){
		return a/gcd(a,b)*b;
	}
	void write(__int128 x){
		char ch = (x%10)+'0';
		if(x/10!=0) write(x/10);
		cout<<ch;
	}
	void solve(){
		int a,b;
		cin>>a>>b;
		if(a<b) swap(a,b);
		if(a==b){
			cout<<a<<endl;
			return ;
		}
		if(a-b==1){
			cout<<a*b<<endl;
			return ;
		}
		if(a%b==0){
			cout<<a<<endl;
			return ;
		}
		__int128 minn = lcm(a,b);
		for(int i = 1;i*i<=a-b;i++){
			if((a-b)%i==0){
				__int128 x = (__int128)((a+i-1)/i)*i-a;
				minn = min(minn,(a*b+x*(__int128)(a+b+x))/i);
				x = (__int128)((a+(a-b)/i-1)/((a-b)/i))*((a-b)/i)-a;
				minn = min(minn,(a*b+x*(__int128)(a+b+x))/((a-b)/i));
			}
		}
		// for(int i = 1;i<=a/2;i++){
		// 	if(a%i==b%i){
		// 		int x = ((a+i-1)/i)*i-a;
		// 		minn = min(minn,(a*b+x*(a+b+x))/i);
		// 		cout<<i<<' ';
		// 	}
		// }
		// if((a-b)>a/2&&a%(a-b)==b%(a-b)){
		// 	cout<<a-b<<' ';
		// 	int x = ((a+(a-b)-1)/(a-b))*(a-b)-a;
		// 	minn = min(minn,(a*b+x*(a+b+x))/(a-b));
		// }
		// cout<<minn<<endl;
		write(minn);
		cout<<endl;
	}
	void main(){
		int testCase,_;
		cin>>testCase>>_;
		while(_--) solve();
	}
}
signed main(){
	solution::main();
	return 0;
}