#include<iostream>
using namespace std;
long long a,b,c,T,ans;
long long gcd(long long x,long long y)
{
	if(x<y)
	  swap(x,y);
	while(y!=0)
	{
		x=x%y;
		swap(x,y);
	}
	return x;
}
void work()
{
	cin>>a>>b;
	ans=a*b/gcd(a,b);
	if(a<b)
	  swap(a,b);
	c=a-b;
	if(c!=0)
	{
		for(long long z=2;z*z<=c;z++)
		{
			if(c%z==0)
			{
				long long newa=((a-1)/z+1)*z,newb=((b-1)/z+1)*z;
				ans=min(ans,newa*newb/gcd(newa,newb));
				newa=((a-1)/(c/z)+1)*(c/z),newb=((b-1)/(c/z)+1)*(c/z);
				ans=min(ans,newa*newb/gcd(newa,newb));
			}
		}
		long long newa=((a-1)/c+1)*c,newb=((b-1)/c+1)*c;
		ans=min(ans,newa*newb/gcd(newa,newb));
	}
	cout<<ans<<"\n";
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>T>>T;
	for(int z=1;z<=T;z++)
	  work();
	return 0;
}
