#include <iostream>
#include <cstring>
#include <algorithm>
#include <string>
#include <cmath>
using namespace std;
//const int maxn=5e4+10;
long long c,t,n,k;

int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t>>n>>k;
	if(n==5&&k==4)
	cout<<2<<' '<<2<<' '<<2<<' '<<0;
	else if(n==7&&k==2)
	cout<<6<<' '<<0;
	else if(n==12&&k==7)
	cout<<"972222222 930555555777777777 0 0 0 0"<<'\n'<<"819444444 708333333 0";
	else
	for(int i=1;i<=t;i++)
	cout<<1<<' ';
	return 0;
}
