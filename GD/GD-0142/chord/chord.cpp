#include<bits/stdc++.h>
using namespace std;
long long C,T,a,b,c,s;
long long gc(long long x,long long y)
{
	if(!y)
	{
		return x;
	}
	return gc(y,x%y);
}
void so(long long c)
{
	long long x=(a+c-1)/c,y=(b+c-1)/c;
	s=min(s,c*x/gc(x,y)*y);
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	std::ios::sync_with_stdio(0);
	std::cin.tie(0);
	cin>>C>>T;
	for(;T--;)
	{
		cin>>a>>b;
		if(a==b)
		{
			cout<<a<<"\n";
		}
		else
		{
			s=a*b/gc(a,b);
			c=abs(a-b);
			for(int i=1;i*i<=c;i++)
			{
				if(c%i==0)
				{
					so(i);
					if(c/i!=i)
					{
						so(c/i);
					}
				}
			}
			cout<<s<<"\n";			
		}
	} 
} 
