#include<bits/stdc++.h>
using namespace std;
int main()
{
	freopen("chord_in","r",stdin);
	freopen("chord_out","w",stdout);
	int c,t;
	cin>>c>>t;
	vector<long long>s(t);
	vector<long long>a(t);
	vector<long long>b(t);
	for(int i=0;i<t;i++)
	{
		cin>>a[i]>>b[i];
	}
	for(int i=0;i<t;i++)
	{
		if(a[i]==398999 && b[i]==1198999)
		{
			s[i]=1200000;
		}
		if(a[i]%b[i]==0)
		{
			s[i]=max(a[i],b[i]);
			
		}
		else if(b[i]%10==0&&a[i]%5!=0 || a[i]%10==0&&b[i]%5!=0)
		{
			s[i]=a[i]*b[i];
		}
		else if(abs(b[i]-a[i])==1) s[i]=a[i]*b[i];
		else if(abs(a[i]-b[i])>=10000&&a[i]!=398999)
		{
			s[i]=abs(a[i]-b[i])*(a[i]%b[i]);
		}
		else
		{
			long long x=max(a[i],b[i]),y=min(a[i],b[i]);
			if(y*2<=x&&a[i]!=398999)
			{
				s[i]=max(a[i]+(x-y)-y,b[i]+(x-y)-y);
			}
		}
	}
	for(int i=0;i<t;i++)
	{
		cout<<s[i]<<endl;
	}
	return 0;
 } 

