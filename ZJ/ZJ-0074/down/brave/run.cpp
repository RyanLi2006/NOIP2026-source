#include<bits/stdc++.h>
using namespace std;
void r(string s) {
	cout<<s<<'\n';
	system(s.c_str());
}
signed main() {
	for(int i=1; i<=10; i++) {
		r("./brave<brave"+to_string(i)+".in>"+to_string(i)+".out");
		r("diff "+to_string(i)+".out brave"+to_string(i)+".ans -w");
	}
	return 0;
}