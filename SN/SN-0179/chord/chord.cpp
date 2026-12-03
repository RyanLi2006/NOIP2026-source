//SN-0179 邢雅暄 西北工业大学附属中学 
#include<bits/stdc++.h>
#define int long long

using namespace std;
int c,t;
int ans;

signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		if(a==b) cout<<a<<"\n";
		ans=0x3f3f3f3f3f3f3f3f;
		if(a>b)
		{
			if(a%b==0) cout<<a<<"\n";
			else
			{
				for(int i=2;i<=a&&a>i*b;i++)
				{
					int x;
					x=(a-i*b)/(i-1);
					if(x==0) continue ;
					int tem;
					tem=a+x;
					ans=min(ans,tem);
				}
				if(ans<=a*b)
					cout<<ans<<"\n";
				else cout<<a*b<<"\n";
			}
		}
		if(b>a)
		{
			if(b%a==0) cout<<b<<"\n";
			else
			{
				for(int i=2;i<=b&&b>i*a;i++)
				{
					int x;
					x=(b-i*a)/(i-1);
					if(x==0) continue ;
					int tem;
					tem=b+x;
					ans=min(ans,tem);
				}
				if(ans<=a*b)
					cout<<ans<<"\n";
				else cout<<a*b<"\n";
			}
		}
	}
	return 0;
}
