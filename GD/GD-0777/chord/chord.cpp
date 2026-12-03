#include<bits/stdc++.h>
using namespace std;
long long id,t,a,b,c,d,e,da;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>id>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a<b)swap(a,b);
		c=__gcd(a,b);
		da=a*b/c;
		
		for(long long i=1;i*i<=a-b;i++)
		{
			if((a-b)%i==0)
			{
				c=i;
				d=a-a%c+c;
				e=b-b%c+c;
				c=__gcd(d,e);
				da=min(da,d*e/c);
				c=(a-b)/i;
				d=a-a%c+c;
				e=b-b%c+c;
				c=__gcd(d,e);
				da=min(da,d*e/c);
			}
		}
		cout<<da<<endl;
	}
	return 0;
}
//过样例未深度检查 9：02 二检 12：45	
