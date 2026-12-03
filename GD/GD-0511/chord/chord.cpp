#include<bits/stdc++.h>
#define int long long
using namespace std;
int x,y;
int g(int a,int b)
{
	if(!b)return a;
	else return g(b,a%b);
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0),cout.tie(0);
	int C,t;
	cin>>C>>t;
	while(t--)
	{
		cin>>x>>y;
		if(x==y)
		{
			cout<<x<<'\n';
			continue;
		}
		if(x>y)swap(x,y);
		if(y-x==1)
		{
			cout<<y*x<<'\n';
			continue;
		}
		int k=y-x,ans=-1;
		for(int i=1;i*i<=k;i++)
		{
			if(i*i==k)
			{
				if(i>=x)
				{
					ans=i;
					break;
				}
			}
			else if(k%i==0)
			{
				if(i>=x)
				{
					ans=i;
					break;
				}
			}
		}
		if(ans==-1)
		{
			for(int i=sqrt(k);i>=1;i--)
			{
				if(i*i!=k&&k%i==0)
				{
					if(k/i>=x)
					{
						ans=k/i;
						break;
					}
				}
			}
		}
		if(ans==-1)ans=((x-1)/k+1)*k;
		if(ans>y)cout<<x*y<<'\n';
		else cout<<ans*(y+ans-x)/g(ans,y+ans-x)<<'\n';
	}
	return 0;
}
