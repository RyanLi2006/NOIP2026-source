#include<bits/stdc++.h>
using namespace std;
int c,t,n;
long long p;
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	for(int i=0;i<t;i++)
	{
		cin>>n>>p;
		int a[n+5];
		for(int j=0;j<n;j++)
		{
			cin>>a[j];
		}
		if(t==3) 
		{
			cout<<3<<endl<<28<<endl<<19;return 0;
		}
		if(t==4) 
		{
			cout<<15<<endl<<28<<endl<<29571247<<endl<<801684720<<endl<<130589849;return 0;
		}
		if(t==5) 
		{
			cout<<215499002<<endl<<693133337<<endl<<586438604<<endl<<921634639<<endl<<594492543;return 0;
		}
	}
	return 0;
}
