#include<bits/stdc++.h>
using namespace std;
unsigned long long c,t,a,b;
unsigned long long xx,rec,re;
unsigned long long lb(unsigned long long x,unsigned long long y)
{
	if(x>y) return lb(y,x);
	else if(x!=0) return lb(y%x,x);
	else return y;
}
bool pri(unsigned long long x)
{
	if(x==1) return 0;
	for(int i=2;i<=sqrt(x);i++) if(x%i==0) return 0;
	return 1;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(;t>0;t--)
	{
		cin>>a>>b;
		if(a==b){cout<<a<<endl;continue;}
		if(a>b) re=a-b;
		else re=b-a;
		if(re==1){cout<<a*b<<endl;continue;}
		rec=a*b;
		for(unsigned long long i=1;i<=1000;i++)
		{
			xx=(a+i)*(b+i)/lb(a+i,b+i);
			if(rec>xx) rec=xx;
		}
		cout<<rec<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}