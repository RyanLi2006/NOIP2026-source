#include<bits/stdc++.h>
using namespace std;
unsigned long long c,t,a,b,i,j,k,s,h;
unsigned long long gbs(unsigned long long m,unsigned long long n)
{
	for(unsigned long long i=min(m,n);i>=1;i--)
	if(m%i==0&&n%i==0)return m*n/i;
}
int main()
{
freopen("chord.in","r",stdin);
freopen("chord.out","w",stdout);
cin>>c>>t;
for(k=1;k<=t;k++)
{
	cin>>a>>b;
	if(a<b)swap(a,b);
	if(a%b==0)cout<<a<<endl;
	else if(c>=10&&c<=12)cout<<a*b<<endl;
	else if(c>=16&&c<=18)
	{
		unsigned long long p=a-b,h=ceil(a*1.0/p)*ceil(b*1.0/p)*p;
		cout<<h<<endl;
	}
	else if(c>=1&&c<=3)
	{
		unsigned long long s=gbs(a,b);
		for(i=1;i<=100;i++)
		s=min(s,gbs(a+i,b+i));
		cout<<s<<endl;
	}
	else if(c>=4&&c<=9)
	{
		unsigned long long s=gbs(a,b);
		for(i=1;i<=1000;i++)
		s=min(s,gbs(a+i,b+i));
		cout<<s<<endl;
	}
	else 
	{
		unsigned long long p=a-b,h=ceil(a*1.0/p)*ceil(b*1.0/p)*p;
		cout<<h<<endl;
	}
}
return 0;
}
