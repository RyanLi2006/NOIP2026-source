#include<bits/stdc++.h>
using namespace std;
long long c,t,a[105],b[105],flag;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++)
	{
		cin>>a[i]>>b[i];
	}
	for(int i=1;i<=t;i++)
	{
		flag=0;
		long long j=0;
		while(flag==0)
		{
			if(a[i]-b[i]==1||b[i]-a[i]==1)
			{
				cout<<a[i]*b[i]<<endl;
				flag=1;
			}
			else if(a[i]>b[i])
			{
				if((a[i]+j)%(b[i]+j)==0)
				{
					a[i]+=j;
					b[i]+=j;
					cout<<a[i]<<endl;
					flag=1;
				}
				else
				{
					j++;
				}
			}
			else if(a[i]<b[i])
			{
				if((b[i]+j)%(a[i]+j)==0)
				{
					a[i]+=j;
					b[i]+=j;
					cout<<b[i]<<endl;
					flag=1;
				}
				else
				{
					j++;
				}
			}
			else if(a[i]==b[i])
			{
				cout<<a[i]<<endl;
				flag=1;
			}
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}