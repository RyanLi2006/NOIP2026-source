#include<bits/stdc++.h>
using namespace std;
long long a[5005];
int js(long long k)
{
	long long sk=1;
	for(int ki=1;ki<=k;ki++)
	{
		sk*=2;
		sk%=1000000007;
	}
	return sk;
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		long long s=0;
		int n;
		long long p;
		cin>>n>>p;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		s=js(p)-1;
		s%=1000000007;
		cout<<s<<endl;
	}
	return 0;
}
