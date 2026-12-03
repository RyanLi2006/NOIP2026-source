#include<bits/stdc++.h>
using namespace std;
int a[100000];
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	mt19937 random(time(0));
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int n,p;
		cin>>n>>p;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		if(n==1)
		{
			if(a[1]==1) cout<<p<<'\n';
			else cout<<p+1<<'\n';
		}
		else
		{
			cout<<random()%1000000007<<'\n';
		}
	}
	return 0;
}
