#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b,x,y;

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(int i=0;i<t;i++)
	{
		cin>>a>>b;
		if(abs(a-b)==1) cout<<a*b<<endl;
		else
		{
			x=a,y=b;
			while(1)
			{
				if(x%y==0||y%x==0)
				{
					 if(x>y) cout<<x<<endl;
					 else cout<<y<<endl;
					 break;
				}
				x+=1,y+=1;
			}
		}
	}
	return 0;
}
