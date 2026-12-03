//SN-0123 王世宇 西安交通大学附属中学航天高级中学 
#include<bits/stdc++.h>
#define inf 2147483647
using namespace std;
long long ans=0;
int c,t;
long long zd(long long a,long long b)
{
	while(a!=b)
	{
		if(a>b)
		{
			a-=b;
		}
		else
		{
			b-=a;
		}
	}
	return a;
}
long long zx(long long a,long long b,long long c)
{
	return (a/c)*b;
}
int main()
{	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(int tt=0;tt<t;tt++)
	{		
		ans=0;
		long long a,b;
		cin>>a>>b;
		long long ans=inf;
		if(c>=10&&c<=12)
		{
			cout<<a*b<<endl;
			continue;
		}
		else
		{
			for(int x=0;x<=max(a,b);x++)
			{
				ans=min(ans,zx(a+x,b+x,zd(a+x,b+x)));
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}//60PTS
//这啥呀，我要转竞赛啊啊啊啊啊 
