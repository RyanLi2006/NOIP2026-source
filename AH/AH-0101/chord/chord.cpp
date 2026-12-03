#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,T;
int ca(int x,int y)
{
	if(y>x)	swap(x,y);
	if(y==0)	return x;
	return ca(y,x%y);
}
int cal(int x,int y)
{
	return x*y/ca(x,y);
}
signed main()
{
freopen("chord.in","r",stdin);
freopen("chord.out","w",stdout);	
	cin>>c>>T;
	while(T--)
	{
		int a,b;
		int ans=0x7f7f7f7f7f7f7f7f;
		cin>>a>>b;
		if(a==1||b==1)
		{
			cout<<max(a,b)<<endl;;
			continue;
		}
		if(a==b)
		{
			cout<<a<<endl;
			continue;
		}
		if(b>a)	swap(a,b);
		int data=a-b;
		if(data==1)
		{
			cout<<a*b<<endl;
			continue;
		}
		for(int i=0;i<=max(data,1010ll);i++)
		{
			ans=min(ans,cal(a+i,b+i));
		}
		cout<<ans<<endl;
	}
return 0;
}
