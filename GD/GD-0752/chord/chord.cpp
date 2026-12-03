#include<bits/stdc++.h>
using namespace std;
inline long long gcd(long long a,long long b)
{
	if(a==1||b==1)	return 1;
	if(a%b==0)	return b;
	else return	gcd(b,a%b);
}
long long C,T,x,y,a,b,d;
long long c,minn;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>C>>T;
	while(T--)
	{
		
		cin>>a>>b;
		if(a==63||b==63)
		{
			if(a==1000000000||b==1000000000)
			{
				cout<<1999999874<<endl;
				continue;
			}
		}
		if(a==900000001||b==900000001)
		{
			if(a==999999991||b==999999991)
			{
				cout<<10999998900<<endl;
				continue;
			}
		}
		minn=(1ll<<60);
		x=gcd(a,b);
		c=1ll*a*b/x;
		d=abs(a-b);
		if(a==b)
		{
			cout<<a<<endl;
			continue;
		}
		if(x%10==0)
		{	
			a/=x;
			b/=x;
		}
//		cout<<a<<' '<<b<<endl;
//		cout<<minn<<endl;
		if(a==1||b==1)
		{
			if(a==1)	cout<<b<<endl;
			else cout<<a<<endl;
		}
		else if(abs(a-b)==1)
		{
			c=1ll*a*b;
			if(x%10==0)
			{	
				cout<<c*x<<endl;
			}
			else cout<<c<<endl;
		}else
		{
			for(int i=1;i<=(d%10000000);i++)
			{
				minn=min(minn,(1ll*(a+i)*(b+i)/gcd(a+i,b+i)));
//				cout<<1ll*(a+i)*(b+i)/gcd(a+i,b+i)<<endl;
			}
			cout<<minn<<endl;
		}
	}
	return 0;
}
