#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(b%a==0)
		{
			cout<<b<<'\n';
			continue;
		}
		if(a==b)
		{
			cout<<a<<'\n';
			continue;
		}
		if(b==2*a)
		{
			cout<<b<<'\n';
			continue;
		}
		else if(b>2*a)
		{
			long long tmp=1e18;
			for(long long i=2;i*i<=(b-a);i++)
			{
				if((b-a)%(i-1)==0&&(b-a)/(i-1)-a>=0)
				{
					tmp=min((b-a)/(i-1)-a,tmp);
				}
				if((b-a)%(i-1)==0&&(i-1)-a>=0)
				{
					tmp=min((i-1)-a,tmp);
				}
			}
			cout<<b+tmp<<'\n';
			continue;
		}
		else
		{
			long long d=a%(b-a);
			if(d==0)
			{
				cout<<a/(b-a)*b<<'\n';
			}
			else
			{
				long long tmp=b-a-d;
				cout<<(a+tmp)/(b-a)*(b+tmp)<<'\n';
			}
			continue;
		}
	}
	return 0;
}
//fc chord.out chord.ans