#include <iostream>
#include <fstream>
#define int long long
#define endl '\n'
using namespace std;

namespace solution{
	ofstream cout("bb.out");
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
		return a*b/gcd(a,b);
	}
	void solve(){
		int a,b;
		for(a = 1;a<=10;a++){
			for(b = 1;b<=10;b++){
				cerr<<a<<' '<<b<<endl;
				int tmpa = a,tmpb = b;
				if(tmpa<tmpb) swap(tmpa,tmpb);
				if(tmpa==tmpb){
					cout<<tmpa<<' ';
					continue;
				}
				if(tmpa-tmpb==1){
					cout<<tmpa*tmpb<<' ';
					continue;
				}
				if(tmpa%tmpb==0){
					cout<<tmpa<<' ';
					continue;
				}
				int minn = lcm(tmpa,tmpb);
				// cout<<minn<<' ';
				// minn = min(minn,lcm(a+a-2*b,b+a-2*b));
				for(int i = 1;i<=tmpa-tmpb;i++){
					// if((a+i)%(b+i)==0){
					// 	// cout<<i<<' ';
					// 	minn = min(minn,a+i);
					// 	break;
					// }
					minn = min(minn,lcm(tmpa+i,tmpb+i));
					// cout<<lcm(a+i,b+i)<<' ';
				}
				cout<<minn<<' ';
			}
			cout<<endl;
		}
	}
	void main(){
		int testCase,_;
		// cin>>testCase>>_;
		_ = 1;
		while(_--) solve();
	}
}
signed main(){
	solution::main();
	return 0;
}
/*
1 2 3 4 5 6 7 8 9 10 
2 2 6 4 6 6 10 8 14 10 
3 6 3 12 12 6 8 10 9 14 
4 4 12 4 20 12 18 8 10 12 
5 6 12 20 5 30 24 18 24 10 
6 6 6 12 30 6 42 24 18 24 
7 10 8 18 24 42 7 56 40 36 
8 8 10 8 18 24 56 8 72 40 
9 14 9 10 24 18 40 72 9 90 
10 10 14 12 10 24 36 40 90 10 

1 2 3 4 5 6 7 8 9 10 
2 2 6 4 6 6 10 8 14 10 
3 6 3 12 12 6 8 10 9 14 
4 4 12 4 20 12 18 8 10 12 
5 6 12 20 5 30 24 18 24 10 
6 6 6 12 30 6 42 24 18 24 
7 10 8 18 24 42 7 56 40 36 
8 8 10 8 18 24 56 8 72 40 
9 14 9 10 24 18 40 72 9 90 
10 10 14 12 10 24 36 40 90 10 

*/