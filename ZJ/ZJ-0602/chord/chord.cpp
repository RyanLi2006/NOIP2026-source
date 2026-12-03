#include <iostream>
using namespace std;
long long n,m,x,y,t,a,b,c,s,j;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
cin>>n>>m;
for(long long  i=1;i<=m;i++)
{
cin>>a>>b;

if(a>b)
swap(a,b);
t=b-a;
if(b%a==0)
cout<<b<<endl;
else if(t==0)
	cout<<a<<endl;
else if(t==1)
	cout<<a*b<<endl;
	else if((b+1)%(a+1)==0)cout<<b+1<<endl;
	else if((b+2)%(a+2)==0)cout<<b+2<<endl;
	else if((b+3)%(a+3)==0)cout<<b+3<<endl;
	else if((b+4)%(a+4)==0)cout<<b+4<<endl;
	else if((b+5)%(a+5)==0)cout<<b+5<<endl;
else if(a<t)
	{	
	j=1;c=t;
	while(a<=t&&c>=j*j)
	{
	if(t%j==0)
	{
		if(j>=a)
		{
			t=j;
			break;
		}
		t=t/j;
	}
	j++;
	}
	if(b%t==0)
	cout<<b<<endl;
	else
	cout<<(b/t)*t+t<<endl;
	}
else {
	if(b%t==0)
	s=b/t;
	else s=b/t+1;
	cout<<s*(s-1)*t<<endl;
	}
}
	return 0;
}
