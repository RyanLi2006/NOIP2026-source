#include<bits/stdc++.h>
using namespace std;
int main()
{
	freopen("test.in","w",stdout);
	int n,m;
	srand(131);
	n=rand(),m=rand();
	for(int i=1;i<=n;i++)
	{
		cout<<rand()%mod<<" ";
	}
	cout<<"\n";
}
