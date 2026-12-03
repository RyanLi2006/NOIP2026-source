#include<bits/stdc++.h>
using namespace std;
#define int long long

int c,t;
vector<int> zi;

void solve()
{
	int a,b;
	cin>>a>>b;
	if(a>b)
	{
		swap(a,b);
	}
	if(a==b)
	{
		cout<<a<<endl;
		return;
	}
	else if(a<=b-a)
	{
		int cur=b-a;
		int ans=1e18;
		for(int i=1;i*i<=cur;i++)
		{
			if(cur%i==0)
			{
				if(i>=a)
				{
					ans=min(ans,b+i-a);
				}
				if((cur/i)>=a)
				{
					ans=min(ans,b+cur/i-a);
				}
			}
		}
		cout<<ans<<endl;
		return;
	}
	else if(a%(b-a)==0)
	{
		cout<<a/(b-a)*b<<endl;
		return;
	}
	else
	{
		//a>b-a
		//a变成b-a的倍数
		int tmp=(a/(b-a)+1)*(b-a);
		int del=tmp-a;
		cout<<(a+del)/(b-a)*(b+del)<<endl;
		return;
	}
	return;
}

signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t-->0)
	{
		solve();
	}
	return 0;
} 
