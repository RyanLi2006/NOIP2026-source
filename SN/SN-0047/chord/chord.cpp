/*
学校：西安铁一中滨河高级中学
姓名：魏熙朝
准考证号：SN-0047
*/ 
#include <bits/stdc++.h>
#define int long long
using namespace std;
int c,T,a,b,ans=9e18,cha;
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		cin>>a>>b;
		cha=abs(a-b);
		ans=9e18;
		if(a==b){cout<<a<<"\n";continue;}	
		for(int i=1;i*i<=cha;i++)
		{
			//if(cha==1)cout<<"*"<<endl;
			if(cha%i==0)
			{
				//cout<<i<<" "<<cha/i<<endl;
				int x;
				if(a%i!=0)x=i-(a%i);
				else x=0;
				ans=min(ans,(a+x)/i*(b+x));
				int r=cha/i;
				if(a%r!=0)x=r-(a%r);
				else x=0;
				ans=min(ans,(a+x)/r*(b+x));
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}
 
