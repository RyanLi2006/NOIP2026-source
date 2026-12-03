#include<bits/stdc++.h>
using namespace std;
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	if(c==10||c==11||c==12)
	{
		while(t--)           
		{
			long long a,b;
			cin>>a>>b;
			cout<<a*b/__gcd(a,b)<<"\n";
		}
		return 0;
	}
	if(c==13||c==14||c==15)
	{
		while(t--)
		{
			long long a,b;
			cin>>a>>b;
			if(a==b){cout<<0<<"\n";continue;}
			long long mi=a*b/__gcd(a,b);
			for(int i=1;i<=10000;i++)
				if((a+i)*(b+i)/__gcd(a+i,b+i)<mi)mi=(a+i)*(b+i)/__gcd(a+i,b+i);
			cout<<mi<<"\n";
		}
			return 0;
	}
	while(t--)
	{
		long long a,b;
		cin>>a>>b;
		if(a==b){cout<<0<<"\n";continue;}
		long long mi=a*b/__gcd(a,b);
		for(int i=1;i<=1000;i++)
			if((a+i)*(b+i)/__gcd(a+i,b+i)<mi)mi=(a+i)*(b+i)/__gcd(a+i,b+i);
		cout<<mi<<"\n";
	}
}
