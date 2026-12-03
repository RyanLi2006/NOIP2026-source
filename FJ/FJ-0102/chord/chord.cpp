#include<bits/stdc++.h>
using namespace std;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int id,T;
	cin>>id>>T;
	while(T--)
	{
		long long a,b;
		cin>>a>>b;
		if(a>b)
		swap(a,b);
		if(a==b)
		{
			cout<<a<<'\n';
			continue;
		}
		long long c=b-a,tt=0,minn=1e10;
		for(long long i=1;i*i<=c;i++)
		{
			if(c%i==0)
			{
				if(i>=a)
				{
					minn=min(minn,i);
					tt=1;
				}
				if(c/i>=a){
					minn=min(minn,c/i);
					tt=1;
				}
			}
		}
		if(tt==0)
		{
			long long l=(a+c-1)/c;
			long long r=(b+c-1)/c;
			long long ans=r*l*c;
			cout<<ans<<'\n';
		}
		else
		{
			cout<<b+minn-a<<'\n';
		}
	 } 
	return 0;
 } 
