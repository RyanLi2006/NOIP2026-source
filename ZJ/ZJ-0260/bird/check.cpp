#include<bits/stdc++.h>
using namespace std;


signed main(){
	for(int i=1;i<=2;i++){
		string id=to_string(i);
		string e="bird";
		string in="bird"+id+".in";
		string out="bird"+id+".out";
		string ans="bird"+id+".ans";
		system((e+" <"+in+" >"+out+"\n").c_str());
		system(("fc /w "+out+" "+ans+"\n").c_str());
	}
}