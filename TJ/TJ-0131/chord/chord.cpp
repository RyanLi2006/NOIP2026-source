#include <iostream>
using namespace std;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	long long c,t,a[105],b[105],d,e;
	cin>>c>>t;
	for(int i=1;i<=t;i++)
	{
		cin>>a[i]>>b[i];
		if(a[i]>b[i])
		{
			d=a[i]-b[i];
		}
		else
		{
			d=b[i]-a[i];
		}
		c=min(a[i],b[i]);
		e=max(a[i],b[i]);
		if(d==0)
		{
			cout<<a[i]<<endl;
		}
		else if(d==1)
		{
			cout<<a[i]*b[i]<<endl;
		}
		else if(d<c)
		{
			while(a[i]%d!=0&&b[i]%d!=0)
			{
				a[i]++;
				b[i]++;
			}
			cout<<a[i]*b[i]/d<<endl;
		}
		else if(e%c==0)
		{
			cout<<e<<endl;
		}
		else
		{
			while(a[i]%b[i]!=0&&b[i]%a[i]!=0)
			{
				a[i]++;
				b[i]++;
			}
			cout<<max(a[i],b[i])<<endl;
		}
	}
	return 0;
}
