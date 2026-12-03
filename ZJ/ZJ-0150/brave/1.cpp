#include<bits/stdc++.h>
using namespace std;
signed main()
{
	int x=1;
	for(int i=1;i<=1e9;i++) x+=10,x%=4;
	cout<<x<<"\n";
	return 0;
} 
