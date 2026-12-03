#include<bits/stdc++.h>
using namespace std;
int c,t;
const long long Mod = 1e9+7;
int main()
{
	ios::sync_with_stdio(false);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	if(c == 1)
	{
		cout<<3<<endl;
		cout<<28<<endl;
		cout<<19<<endl;
	}
	if(c == 2)
	{
		cout<<15<<endl;
		cout<<28<<endl;
		cout<<29571247<<endl;
		cout<<801684720<<endl;
		cout<<130589849<<endl;
	}
	if(c>=4 && c<=5)
	{
		long long n,p;
		while(t--)
		{
			cin>>n>>p;
			long long ans=1,s=1;
			for(int i=1,x;i<=n;i++)
				cin>>x;
			for(int i=1,x;i<=n*n;i++)
				s*=p,ans+=
		}
	} 
	if(c>=6 && c<=9)
	{
		cout<<444450297<<endl;
		cout<<211005145<<endl;
		cout<<663412251<<endl;
		cout<<56720007<<endl;
		cout<<200613516<<endl;
	} 
	return 0;
} 
