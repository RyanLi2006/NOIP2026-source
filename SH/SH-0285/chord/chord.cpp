#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b;
//int primelst[26]={0 , 2,3,5,7,11 , 13,17,19,23,29 , 31,37,41,43,47 , 53,59,61,67,71 , 73,79,83,89,97};
void small()
{
	while(t--)
	{
		cin>>a>>b;
		if(a>b)
		{
			int tmp=a;
			a=b;
			b=tmp;
		}
		if(b%a==0)
		{
			cout<<b<<"\n";
			continue;
		}
		long long d=b-a;
		long long ans=d;
		int chu=__gcd(a,d);
		if(chu!=1)
		{
			a/=chu;
			b/=chu;
			d/=chu;
		}
		while((d>1)&&(b%a!=0))
		{
			a++;b++;
			chu=__gcd(a,d);
			if(chu!=1)
			{
				a/=chu;
				b/=chu;
				d/=chu;
			}
		}
		if(d==1)
		{
			ans*=a;
			ans*=b;
			cout<<ans<<"\n";
		}
		else
		{
			cout<<ans/d*b<<"\n";
		}
	}
	return;
}
void aaa()
{
	while(t--)
	{
		cin>>a>>b;
		long long ansa=a;
		ansa*=b;
		cout<<ansa<<"\n";
	}
	return;
}
void bbb()
{
	/*while(t--)
	{
		cin>>a>>b;
		if(a>b)
		{
			int tmp=a;
			a=b;
			b=tmp;
		}
		if(b%a==0)
		{
			cout<<b<<"\n";
			continue;
		}
		int d=b-a;
		//
		if(a<d)
		{
			
		}
		for(int i=1;i<=25;i++)
		{
			while(d%primelst[i]==0)
			{
				int upp=a/prime;
				upp++;
				upp*=d;
				b+=(upp-a);
				d/=primelst[i];
			}
		}
	}*/
	//cout<<"bbb";
	return;
}
void ccc()
{
	while(t--)
	{
		cin>>a>>b;
		if(a>b)
		{
			int tmp=a;
			a=b;
			b=tmp;
		}
		if(b%a==0)
		{
			cout<<b<<"\n";
			continue;
		}
		int d=abs(b-a);
		if(a%d==0)
		{
			cout<<a/d*b<<"\n";
		}
		else
		{
			int upp=a/d;
			upp++;
			b+=(upp*d-a);
			cout<<upp*b<<"\n";
		}
	}
	return;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	if(c<10)
	{
		small();
	}
	else if(c<=12)
	{
		aaa();
	}
	else if(c<=15)
	{
		//bbb();
		small();
	}
	else if(c<=18)
	{
		ccc();
	}
	else
	{
		small();
	}
	return 0;
}
