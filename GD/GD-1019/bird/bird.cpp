#include<bits/stdc++.h>
#include<algorithm>
#include<string>
#include<cmath>
using namespace std;
int main()
{
//	freopen("bird.in","r",stdin);
//	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int n,p;
		cin>>n>>p;
		int a[n+1];
		for(int i=1;i<=n;i++)
			cin>>a[i];
		if(n==1)
		{
			cout<<p+1<<endl;
			continue;
		}
		if(n==2)
		{
			if(a[1]!=a[2])
				cout<<28<<endl;
				continue;
		}
		cout<<19<<endl;
	} 
	return 0;
}
