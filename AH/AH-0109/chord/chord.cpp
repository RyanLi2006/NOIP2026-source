#include<bits/stdc++.h>
using namespace std;
unsigned long long a,b,c,ac,bc,dhy,g,l,r;
priority_queue<unsigned long long,vector<unsigned long long>,greater<unsigned long long> > q;
unsigned long long gcd(unsigned long long a,unsigned long long b)
{
	if(b==0)
	{
		return a;
	}
	return gcd(b,a%b);
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int T,i,s;
	cin>>s>>T;
	while(T--)
	{
		cin>>a>>b;
		if(a<b)
		{
			swap(a,b);
		}
		c=a-b;
		if(a%b==0)
		{
			cout<<a<<endl;
			continue;
		}
		if(c==1)
		{
			dhy=a*b;
			cout<<dhy<<endl;
			continue;
		}
		for(i=2;i<=sqrt(c);i++)
		{
			if(c%i==0)
			{
				q.push(i);
				q.push(c/i);
			}
		}
		q.push(c);
		dhy=a*b/gcd(a,b);
		while(!q.empty())
		{
			l=a;
			r=b;
			c=q.top();
			q.pop();
			a+=(c-(a%c));
			b+=(c-(b%c));
			if(a%b==0)
			{
				if(a<dhy)
				{
					dhy=a;
					a=l;
					b=r;
					break;
				}
				continue;
			}
			ac=a/c;
			bc=b/c;
			g=gcd(ac,bc)*c;
			ac=a/g;
			bc=b/g;
			g=ac*bc*g;
			if(g<dhy)
			{
				dhy=g;
			}
			a=l;
			b=r;
		}
		cout<<dhy<<endl;
		
	}
	
	return 0;
}
