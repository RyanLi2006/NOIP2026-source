#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int T=10;

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	
	while(T--){
		system("gen.exe > data.in");
		system("sol.exe < data.in > data.out");
		system("std.exe < data.in > data.ans");
		if(system("fc data.out data.ans")) system("pause");
	}
	
	return 0;
}
