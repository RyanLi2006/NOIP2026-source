#include <iostream>
using namespace std;
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t,n,p,a[100000];
	cin>>c>>t;
	for(int i=1;i<=t;i++)
	{
		cin>>n>>p;
		for(int j=1;j<=n;j++)
		{
			cin>>a[j]; 
		}
	}
	return 0;
}
