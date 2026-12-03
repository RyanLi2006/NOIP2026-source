#include<bits/stdc++.h>
#define close_sync
#define int long long
#define file_io
#define multi_case
#define ff(NAME,BEGIN,END) for(int NAME=(BEGIN);NAME<(END);NAME++)
#define rf(NAME,BEGIN,END) for(int NAME=(BEGIN)-1;NAME>=(END);NAME--)
using namespace std;

void INIT(){

}
void MAIN(int CASE){

}
signed main(){
#ifdef close_sync
	ios::sync_with_stdio(0);
	cin.tie(0);
#endif
#ifdef file_io
	ifstream fin(".in");
	ofstream fout(".out");
	auto oldcin=cin.rdbuf(fin.rdbuf());
	auto oldcout=cout.rdbuf(fout.rdbuf());
#endif
	INIT();
	int c,t=1;
	cin>>c;
#ifdef multi_case
	cin>>t;
#endif
	ff(i,0,t){
		MAIN(c);
	}
#ifdef file_io
	cin.rdbuf(oldcin);
	cout.rdbuf(oldcout);
#endif
	return 0;
}
/*
C2H3Cl&H2SO3
*/

