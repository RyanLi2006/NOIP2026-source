#include<bits/stdc++.h>
using namespace std;


signed main(){
	for(int i=66;i<=66;i++){
		string id=to_string(i);
		string e="6";
		string in="chord"+id+".in";
		string out="chord"+id+".out";
		string ans="chord"+id+".ans";
		system((e+" <"+in+" >"+out+"\n").c_str());
		system(("fc /w "+out+" "+ans+"\n").c_str());
	}
}