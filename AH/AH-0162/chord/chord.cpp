#include<bits/stdc++.h>
using namespace std;
long long int c,t,a,b,e,f,x=0,o,q,p,zhi=INT_MAX;
long long int yinshu=0;
long long int dp(long long int z,long long int w)
{
	if(z%w!=0)
	{
		dp(w,z%w);
	}
	else
	{
		o=w;
	}
	return 0;
}
long long int zhishu(long long int z)
{
	yinshu=0;
	for(long long int i=z;i>=2;i--)
	{
		if(z%i==0)
		{
			yinshu=0;
			for(int j=2;j<i;j++)
			{
				if(i%j==0)
				{
					yinshu=1;
					break;
				}
			}
			if(yinshu==0)
			{
				x=i;
				return 0;
			}
		}
	}
	return 0;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++)
	{
		zhi=-1;
		cin>>a>>b;
		e=max(a,b);
		f=min(a,b);
		x=e-f;
		if(e%f==0)
		{
			cout<<e;
		}
		else if(x==1)
		{
			cout<<e*f;
		}
		else
		{
			zhishu(x);
			dp(e,f);
			zhi=(e/o)*(f/o)*o;
			for(int i=1;i<=(e-f)/x;i++)
			{
				p=(e/x+i)*x;
				q=(f/x+i)*x;
				dp(p,q);
				zhi=min(zhi,(p/o)*(q/o)*o);
			}
			cout<<zhi;
		}
		cout<<"\n";
	}
	return 0;
}

