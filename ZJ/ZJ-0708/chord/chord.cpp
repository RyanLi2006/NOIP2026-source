#include<bits/stdc++.h>
using namespace std;
long long ans,a,b,x,g;
int c,T;
long long in()
{
	char ch=getchar();
	long long sum=0;
	while(!isdigit(ch))
	  ch=getchar();
	while(isdigit(ch))
	  sum=sum*10+ch-48,ch=getchar();
	return sum;
}
void FR()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
}
int main()
{
	FR();
	c=in(),T=in();
	while(T--)
	{
		a=in(),b=in();
		if(a>b)
		  swap(a,b);
		ans=4e18;
		for(long long i=1;i<=sqrt(b-a);++i)
		  if((b-a)%i==0)
		  {
		  	g=i;
		  	x=(g-b%g)%g;
		  	ans=min(ans,(a+x)*(b+x)/g);
		  	
		  	g=(b-a)/i;
		  	x=(g-b%g)%g;
		  	ans=min(ans,(a+x)*(b+x)/g);
		  }
		if(a==b)
		  cout<<a<<'\n';else
		  cout<<ans<<'\n';
	}
	return 0;
}
