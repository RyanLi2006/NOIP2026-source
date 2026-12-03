#include<bits/stdc++.h>
using namespace std;
long long gcd(long long x,long long y)
{
	if(!y)
	return x;
    return gcd(y,x%y);
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		long long a,b;
		cin>>a>>b;
		if(a>b)
		swap(a,b);
		long long sum=a*b/gcd(a,b);
		long long now=b-a;
		for(int i=1;i<=sqrt(now);i++)
		{
			if(now%i==0)
			{
				if(a%i!=0)
				sum=min(sum,((a/i+1)*i)*((b/i+1)*i)/gcd(((a/i+1)*i),((b/i+1)*i)));
				long long nxt=now/i;
				if(a%nxt!=0)
				sum=min(sum,((a/nxt+1)*nxt)*((b/nxt+1)*nxt)/gcd(((a/nxt+1)*nxt),((b/nxt+1)*nxt)));
			}
		}
		cout<<sum<<endl;
	}
	return 0;
 } 
