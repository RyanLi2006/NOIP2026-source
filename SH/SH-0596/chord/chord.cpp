#include<bits/stdc++.h>
#define int unsigned long long
using namespace std;
int c,t;
int gcd(int a,int b)
{
	int r=0;
	while(b)
	{
		r=a%b;
		a=b;
		b=r;
	}
	return a;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		int x,y;
		cin>>x>>y;
		if(x<y)
		{
			int tmp=y;
			y=x;x=tmp;
		}
		if(x==y)
		{
			cout<<x<<endl;continue;
		}
		int r=x-y;
		if(r<y)
		{
			int a=x,b=y,ans;
			if(a%r==0)
			{
				int tmp=gcd(a,b);
				ans=a/tmp*b;
			}
			else
			{
				int tmp=r-a%r;
				a+=tmp;b+=tmp;
				int t=gcd(a,b);
				ans=a/t*b;
			}
			cout<<ans;
		}
		else
		{
			while(r%y!=0&&y*y<=r)
			{
				y++;
				x++;
			}
			if(r%y!=0)
			{
				x+=r-y;
				y=r;
			}
			cout<<y/gcd(x,y)*x;
		}
		cout<<endl;
	}
} 
/*int r=x-y,ans1,ans2;
		int a=x,b=y;
		if(a%r==0)
		{
			int tmp=gcd(a,b);
			ans1=a/tmp*b;
		}
		else
		{
			int tmp=r-a%r;
			a+=tmp;b+=tmp;
			int t=gcd(a,b);
			ans1=a/t*b;
		}
		a=x,b=y;
		r=y;
		if(a%r==0)
		{
			int tmp=gcd(a,b);
			ans2=a/tmp*b;
		}
		else
		{
			int tmp=r-a%r;
			a+=tmp;b+=tmp;
			int t=gcd(a,b);
			ans2=a/t*b;
		}
		cout<<min(ans1,ans2)<<endl;*/
