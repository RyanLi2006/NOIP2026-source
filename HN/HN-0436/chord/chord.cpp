// #include <iostream>
// #include <fstream>
// #define int long long
// #define endl '\n'
// using namespace std;

// namespace solution{
// 	ifstream cin("chord.in");
// 	ofstream cout("chord.out");
// 	inline int gcd(int a,int b){
// 		while(true){
// 			if(b==0) return a;
// 			int tmpa = a;
// 			a = b;
// 			b = tmpa%b;
// 		}
// 		return a;
// 	}
// 	inline int lcm(int a,int b){
// 		return a/gcd(a,b)*b;
// 	}
// 	void solve(){
// 		int a,b;
// 		cin>>a>>b;
// 		if(a<b) swap(a,b);
// 		if(a==b){
// 			cout<<a<<endl;
// 			return ;
// 		}
// 		if(a-b==1){
// 			cout<<a*b<<endl;
// 			return ;
// 		}
// 		if(a%b==0){
// 			cout<<a<<endl;
// 			return ;
// 		}
// 		int minn = lcm(a,b);
// 		// cout<<minn<<' ';
// 		// minn = min(minn,lcm(a+a-2*b,b+a-2*b));
// 		for(int i = 1;i<=a-b;i++){
// 			// if(gcd(a+i,b+i)==1) continue;
// 			// if((a+i)%(b+i)==0){
// 			// 	// cout<<i<<' ';
// 			// 	minn = min(minn,a+i);
// 			// 	break;
// 			// }
// 			minn = min(minn,lcm(a+i,b+i));
// 			// cout<<lcm(a+i,b+i)<<' ';
// 		}
// 		cout<<minn<<endl;
// 	}
// 	void main(){
// 		int testCase,_;
// 		cin>>testCase>>_;
// 		while(_--) solve();
// 	}
// }
// signed main(){
// 	solution::main();
// 	return 0;
// }

// #include <iostream>
// #include <fstream>
// #define int long long
// #define endl '\n'
// using namespace std;

// namespace solution{
// 	ifstream cin("chord.in");
// 	ofstream cout("chord.out");
// 	inline int gcd(int a,int b){
// 		while(true){
// 			if(b==0) return a;
// 			int tmpa = a;
// 			a = b;
// 			b = tmpa%b;
// 		}
// 		return a;
// 	}
// 	inline int lcm(int a,int b){
// 		return a/gcd(a,b)*b;
// 	}
// 	void solve(){
// 		int a,b;
// 		cin>>a>>b;
// 		if(a<b) swap(a,b);
// 		if(a==b){
// 			cout<<a<<endl;
// 			return ;
// 		}
// 		if(a-b==1){
// 			cout<<a*b<<endl;
// 			return ;
// 		}
// 		if(a%b==0){
// 			cout<<a<<endl;
// 			return ;
// 		}
// 		int minn = lcm(a,b);
// 		for(int i = 1;i*i<=a-b;i++){
// 			if((a-b)%i==0){
// 				int x = ((a+i-1)/i)*i-a;
// 				minn = min(minn,(a*b+x*(a+b+x))/i);
// 				x = ((a+(a-b)/i-1)/((a-b)/i))*((a-b)/i)-a;
// 				minn = min(minn,(a*b+x*(a+b+x))/((a-b)/i));
// 			}
// 		}
// 		// for(int i = 1;i<=a/2;i++){
// 		// 	if(a%i==b%i){
// 		// 		int x = ((a+i-1)/i)*i-a;
// 		// 		minn = min(minn,(a*b+x*(a+b+x))/i);
// 		// 		cout<<i<<' ';
// 		// 	}
// 		// }
// 		// if((a-b)>a/2&&a%(a-b)==b%(a-b)){
// 		// 	cout<<a-b<<' ';
// 		// 	int x = ((a+(a-b)-1)/(a-b))*(a-b)-a;
// 		// 	minn = min(minn,(a*b+x*(a+b+x))/(a-b));
// 		// }
// 		cout<<minn<<endl;
// 	}
// 	void main(){
// 		int testCase,_;
// 		cin>>testCase>>_;
// 		while(_--) solve();
// 	}
// }
// signed main(){
// 	solution::main();
// 	return 0;
// }

#include <iostream>
#include <fstream>
#define int long long
#define endl '\n'
using namespace std;

namespace solution{
	ifstream cin("chord.in");
	ofstream cout("chord.out");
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
				if(a%i==b%i){
					__int128 x = (__int128)((a+i-1)/i)*i-a;
					minn = min(minn,((__int128)a*b+x*(__int128)(a+b+x))/(__int128)i);
				}
				if(a%((a-b)/i)==b%((a-b)/i)){
					__int128 x = (__int128)((a+(a-b)/i-1)/((a-b)/i))*((a-b)/i)-a;
					minn = min(minn,((__int128)a*b+x*(__int128)(a+b+x))/(__int128)((a-b)/i));
				}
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