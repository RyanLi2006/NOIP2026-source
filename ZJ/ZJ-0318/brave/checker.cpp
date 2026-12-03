#include<bits/stdc++.h>
using namespace std;
#define NAMCO "brave"
ifstream i1(NAMCO".out");
ifstream i2(NAMCO".ans");
string s1,s2;
int cnt;
signed main(){
	while(1){
		if(!getline(i1,s1))break;
		cnt++;
		getline(i2,s2);
		if(s1!=s2){
			cerr<<"Wrong Answer on line "<<cnt<<":read"<<s1<<"expected"<<s2<<"\n";
			return 0;
		}
	}
	cerr<<"Accepted\n";
	return 0;
}
/*
纯粹是fc不好用罢了
*/