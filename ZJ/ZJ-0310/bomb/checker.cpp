#include <bits/stdc++.h>
using namespace std;

#define fre

string fn="bomb";
namespace zyc{
	#define rep(i,l,r) for(int i=(l);i<=(r);i++)
	#define per(i,r,l) for(int i=(r);i>=(l);i--)
	#define pb push_back
	typedef long long ll;
	const int N=1e6+10;
	string s,x;
	ifstream fin;
	ofstream fout;
	void cp(string id){
		fin.open((fn+id+".in").c_str());
		fout.open((fn+".in").c_str());
		while(getline(fin,s))fout<<s<<'\n';
		fin.close();
		fout.close();
	}
	int main(){
		string id=" ";
		rep(i,10,10){//A
			getchar();
			id[0]='0'+i;
			if(i==10)id="10";
			cp(id);
			system(("./"+fn).c_str());
			x="diff "+fn+".out "+fn+id+".ans -b -c";
			if(!system(x.c_str()))
				cout<<"AC on task "<<id<<'\n';
		}
		return 0;
	}
}

int main(){
	zyc::main();
	return 0;
}
