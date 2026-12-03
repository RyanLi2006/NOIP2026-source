#include<bits/stdc++.h>
using namespace std;
const long long inf=4e18;
int c,T;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		long long a,b;
		cin>>a>>b;
		if(b<a)swap(a,b);
		long long ans=inf;
		if(a==b)
		{
			cout<<a<<endl;
			continue;
		}
		for(int i=1;i<=sqrt(b-a);i++)
		{
			if((b-a)%i==0)
			{
				long long p1=i+max(0LL,(a-1)/i*i)-a;//原式x的值 
				ans=min(ans,(a+p1)*(b+p1)/__gcd(a+p1,b+p1));
				long long p2=(b-a)/i+max(0LL,(a-1)/((b-a)/i)*((b-a)/i))-a;
				ans=min(ans,(a+p2)*(b+p2)/__gcd(a+p2,b+p2));
			}
		}
		cout<<ans<<endl;
	}
	return 0;	
}
