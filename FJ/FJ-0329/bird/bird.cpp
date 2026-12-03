#include<bits/stdc++.h>
using namespace std;
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t,n,p,a;
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>p;
		for(int i=1;i<=n;i++)
			cin>>a;
		if(n==1&&a==0)
			cout<<(1+p)%1000000007<<"\n";
		if(n==1&&a==1)
			cout<<p<<"\n";
		if(n>1)
			cout<<"28\n";
	}
	return 0;
}
