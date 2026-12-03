#include<bits/stdc++.h>
using namespace std;
int c,t,biao=1;
long long a,b,cha,x;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t>0)
	{
		cin>>a>>b;
		cha=abs(a-b);
		if(cha==0)
		{
			cout<<a<<endl;
			t--;
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<endl;
			t--;
			continue;
		}
		x=0;
		for(int i=2;i<sqrt(cha);i++)
		{
			if(x%cha==0)
			{
				biao=0;
				break;
			}
		}
		if(biao==1)
		{
				for(long long i=1;i>0;i++)
			{
				if(i*cha>=min(a,b))
				{
					x=i*cha-min(a,b);
					break;
				}
		}
		}
		else
		{
					while(1) 
				{
						if((a+x)%cha==0 or (max(a,b)+x)%(min(a,b)+x)==0)
						break;
						x++;
				}
		}
		
		for(long long i=1;i>0;i++)
		{
			if(i*(b+x)%(a+x)==0)
			{
				cout<<i*(b+x)<<endl;;
				break;
			}
		}
		t--;
	}
	return 0;
 } 
