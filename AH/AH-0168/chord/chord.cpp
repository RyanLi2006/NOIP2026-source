#include<bits/stdc++.h>
using namespace std;
#define int long long
int C,T;
int Gcd(int x,int y)
{
	if(y==0) return x;
	else return Gcd(y,x%y);
}
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>C>>T;
	while(T--)
	{
		int x,y;
		cin>>x>>y;
		if(x==y)
		{
			cout<<x<<endl;
			continue;
		}
		else if(x>y) swap(x,y);
		int k=Gcd(x,y),t=y-x;
		if(k!=1)
		{
			cout<<x*(y/k)<<endl;
			continue;
		}
		if(x>t)
		{
			if(x%t!=0) x=t*(x/t+1);
			y=t+x;
			k=Gcd(y,x);
			cout<<x*(y/k)<<endl;
		}
		else if(x<t)
		{
			bool flag=0;
			if(x*x<=t)
			{
				for(;x*x<=t;x++)
				{
					if(t%x==0)
					{
						flag=1;
						break;
					}
				}
			}
			else
			{
				for(int i=t/x+1;i>=2;i--)
				{
					if(t%i==0)
					{
						x=t/i;
						flag=1;
						break;
					}
				}
			}
			if(!flag) x=t;
			y=t+x;
			k=Gcd(y,x);
			cout<<x*(y/k)<<endl;
		}
	}
	return 0;
}
