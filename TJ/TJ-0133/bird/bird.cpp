#include <bits/stdc++.h>
using namespace std;
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	for(int j = 1;j<=t;j++)
	{
		int n,p;
		cin>>n>>p;
		int sum = 0;
		for(int i =1;i<=n;i++)
		{
			int ls;
			cin>>ls;
			sum+=ls+1;
		}
		cout<<sum<<endl;
	}

 } 
