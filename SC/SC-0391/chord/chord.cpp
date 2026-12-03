#include<bits/stdc++.h>
using namespace std;
int gys(int a,int b)
{
	int ans=0;
	for(int i=1;i<=min(a,b);i++)
	{
		if(a%i==0 && b%i==0)
			ans=i;
	}
	return ans;
}
int ys(int a)
{
	int ans=0;
	for(int i=2;i<=sqrt(a);i++)
	{
		if(a%i==0)
			ans=i;
	}
	return ans;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t,x;
	long long int a,b;
	long long int bs;
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(abs(a-b)==1)
		{
			cout<<a*b<<endl;
			continue;
		}
		else if(a==b)
		{
			cout<<a<<endl;
			continue;
		}
		else if(ys(abs(a-b))==0)
		{
			cout<<abs(2*a-2*b)<<endl;
			continue;
		}
		int net=abs(a-b);
		int nbt=-999,idx=0;
		for(int i=0;i<=net;i++)
		{
			if(nbt<gys(a+i,b+i))
			{
				nbt=gys(a+i,b+i);
				idx=i;
			}
		}
		bs=((a+idx)*(b+idx))/net;
		cout<<bs<<endl;
	}
	return 0;
} 