#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b,minn,num,flag;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	
	for(int k=0;k<t;k++)
	{
		flag=0;
		cin>>a>>b;
		if(a<b)
		{
			swap(a,b);
		}
		if(a==b||a%b==0)
		{
			cout<<a<<"\n";
			continue;
		}
		minn=a*b;
		if(a-b==1)
		{
			cout<<minn<<"\n";
			continue;
		}
		for(int i=0;i<a-b;i++)
		{
			if((a+i)%(b+i)==0)
			{
				cout<<a+i<<"\n";
				flag=1;
				break;
			}
			num=(a*b)/(a%b);
			if(num<=minn)
			{
				minn=num;
			}
			else
			{
				cout<<minn<<"\n";
				flag=1;
				break;
			}
		}
		if(flag==0)
		{
			cout<<minn<<"\n";
		}
	}
	return 0;
}
