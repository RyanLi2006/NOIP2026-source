#include<bits/stdc++.h>
using namespace std;
int p(int x,int y)
{
	while(y)
	{
		x=x%y;
		swap(x,y);
	}
	return x;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int t;
	cin>>t>>t;
	while(t--)
	{
		long long a,b;
		cin>>a>>b;
		if(abs(a-b)<=10000)
		{
			long long c=a*b/p(a,b);
			for(int i1=1;i1<abs(a-b);i1++)
				c=min(c,(a+i1)*(b+i1)/p(a+i1,b+i1));
			cout<<c<<'\n';
		}
		else
		{
			long long c=abs(a-b);
			cout<<min(a*b,((a-1)/c+1)*c*((b-1)/c+1))<<'\n';
		}
	}
	return 0; 
}
