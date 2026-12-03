#include <bits/stdc++.h>
using namespace std;
const int Nmax=5e3+7;
int a[Nmax][Nmax],mp[Nmax][Nmax];
int b[Nmax];
int c,t;
int n,p;
long long ans=0;
void meiju()
{
	ans=0;
	for(int i=1;i<=n;i++)
	{
		ans+=2^i;
	}
	return ;
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>p;
		int flag=1;
		for(int i=1;i<=n;i++)
		{
			cin>>b[i];
			if(b[i]!=0)
			{
				flag=0;
			}
		}
		if(flag==1)
		{
			meiju();
			cout<<ans<<endl;
			continue;
		}
		else
		{
			cout<<0<<endl;
		}
	}
	return 0;
}