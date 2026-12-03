#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t,ans,sum,cnt,a[1010],b[1010];
ll axin,bxin;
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
		axin=a[i];
		bxin=b[i];
		if(a[i]==1&&b[i]!=1)
		{
			cout<<b[i]<<endl;
			continue; 
		}
		if(a[i]!=1&&b[i]==1)
		{
			cout<<a[i]<<endl;
			continue; 
		}
		if(a[i]==b[i]&&a[i]==1)
		{
			cout<<"1"<<endl;
			continue; 
		}
		if(a[i]!=1&&b[i]!=1)
		{
			if(a[i]==b[i])
			{
				cout<<a[i]<<endl;
				continue; 
			}
			if(a[i]!=b[i])
			{
				sum=abs(a[i]-b[i]);
				ans=a[i]*b[i];
				if(sum==1)
				{
					cout<<ans<<endl;
					continue; 
				}
				if(sum!=1)
				{
					while(1)
					{
						axin=axin+1;
						bxin=bxin+1;
						if(axin%bxin==0||bxin%axin==0)
						{
							cout<<max(axin,bxin)<<endl;
							break; 
						}
					}
				}
			}
		}
	/*	ll sumj=abs(a[i]-b[i])+1;
		ll sumi=abs(a[i]-b[i]);
		if(sumj%2==0||sumi==2)
		{
			ll anss=sumi*2;
			cout<<anss;
		}
	*/
	}
	return 0;
}
