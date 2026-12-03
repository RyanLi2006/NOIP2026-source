#include <bits/stdc++.h>
using namespace std;
int main()
{
	freopen("chord1.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,n;
	cin>>c>>n;
	for(int i= 1;i<=n;i++)
	{
		int a,b,x= -1;
		cin>>a>>b;
		if(a>b)
		{
			int ls = a;
			a = b;
			b = ls;
		}
		while(true)
		{
			x++;
			if((b+x)%(a+x)==0)
			{
				cout<<x+b<<endl;
				break;
			}
		}
	}
 } 
