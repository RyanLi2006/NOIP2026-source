#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main()
{
	string name = "chord";
	for(int i = 1 ; ; i++)
	{
		cerr << "case #" << i << ":\n";
		int run = system((string() + "cp " + name + to_string(i) + ".in " + name + ".in").c_str());
		system((string() + "./" + name).c_str());
		system((string() + "diff -w " + name + ".out " + name + to_string(i) + ".ans").c_str());
		if(run)break ;
	}
	return 0;
}