#include<bits/stdc++.h>
using namespace std;

int c,t;
long long a,b;

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(int v=1;v<=t;v++)
	{
		cin>>a>>b;
		if(a>b)
			swap(a,b);
		if(b%a==0)
			cout<<b<<"\n";
		else if(b-a==1)
			cout<<a*b<<"\n";
		else if(b>a && b/a==1)
		{
			int l=b-a;
			int x=(l-(a%l));
			cout<<(a+x)*(b+x)/__gcd(a+x,b+x)<<"\n";
		}	
		else
		{
			int l=b-a;
			for(int j=b/a;j>=2;j--)
			{
				int h=l%(j-1);
				if(h==0)
				{
					cout<<l+l/(j-1)<<"\n";
					break;
				}	
			}
		}
	}
	return 0;
}
