#include<bits/stdc++.h>
using namespace std;
long long G(long long x,long long y)
{
	if(y>x)
	  return G(y,x);
	if(x%y==0)
	  return y;
	return G(x%y,y);
} 
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	long long c,t;
	cin>>c>>t;
	while(t--)
	  {
	  	long long a,b;
	  	cin>>a>>b;
	  	long long s=999999999000000000;
	  	for(int i=0;i<=a+b;i++)
	  	   {
	  	   	  long long x=G(a+i,b+i);
	  	   	  s=min((a+i)*(b+i)/x,s);
		   }
		cout<<s<<endl;
	   }
 }
