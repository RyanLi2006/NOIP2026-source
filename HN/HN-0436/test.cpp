#include <iostream>
#include <fstream>
#define int long long
#define endl \n
using namespace std;

namespace solution{
	ifstream cin("apb.in");
	ofstream cout("apb.out");
	void main(){
		int a,b;
		cin>>a>>b;
		cout<<a+b;
	}
}
signed main(){
	solution::main();
	return 0;
}