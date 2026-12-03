#include<bits/stdc++.h>
using namespace std;
#define int long long
const string name="brave";
signed main(){
	int T=10;
	for(int i=1;i<=T;i++){
		cout<<"Test #"<<i<<':'<<endl;
		string copy="cp "+name+to_string(i)+".in "+name+".in";
		system(copy.c_str());
		string run="./"+name;
		system(run.c_str());
		string compare="diff -Z "+name+to_string(i)+".ans "+name+".out";
		int ret=system(compare.c_str());
		if(ret==0) cout<<"Accepted."<<endl;
		else cout<<"Error."<<endl;
	}
	return  0;
}