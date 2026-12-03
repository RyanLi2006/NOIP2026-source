#include<bits\stdc++.h>
using namespace std;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		if(b>a) swap(a,b);
		if(b==1)
		{
			cout<<a<<endl;
			continue;
		}
		
		int x=a-b;
		if(x==0) 
		{
			cout<<a<<endl;
			continue;
		}
		if(x==1)
		{
			cout<<(long long)a*b<<endl;
			continue;
		}
		
		
		int s=1;
		for(int i=2;i<x/2;i++)
		{
			if(x%i==0) 
			{
				s=0;
				break;
			}
		}
		if(s==1&&x>b)
		{
			cout<<x*2<<endl;
		}
		
		if(s==0&&x>b)
		{
			for(int i=1;i<=x;i++)
			{
				if(x%(b+i)==0)
				{
					a+=i;
					cout<<a<<endl;
					break;
				}
			}
		}
		
		
		if(x<b)
		{
			for(int i=0;i<=x;i++)
			{
				if((b+i)%x==0)
				{
					b+=i;
					a+=i;
					cout<<(long long)a*b/x<<endl;
					break;
				}
			}
		}
		
		
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
 } 
