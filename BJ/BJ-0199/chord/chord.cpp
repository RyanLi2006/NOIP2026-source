/*
 * why is me to meet the bug
 * well 
 * fun
 * 
 * goodbye world:)
#include<bits/stdc++.h>
#define int long long
using namespace std;
int lcm(int x,int y){
	return x*y/__gcd(x,y);
}
int ans=1e18;
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int cid,t;
	cin>>cid>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		ans=lcm(a,b);
		if(a==b){cout<<a<<'\n';continue;}
		if(a<b) swap(a,b);
		int x=a-b;
		int yy=x-(a%x);
		ans=min(ans,lcm(a+yy,b+yy));
		for(int i=2;i*i<=x;i++)
		{
			int now=1,temp=x;
			while(temp%i==0)
			{
				now*=i;
				int p=now-(a%now);
				ans=min(ans,lcm(a+p,b+p));
				int y=x/now;
				p=y-(a%y);
				//cout<<"**"<<p<<'\n';
				ans=min(ans,lcm(a+p,b+p));
				temp/=i;
			}
		}
		cout<<ans<<'\n';
	}
	//for(int i=1;i<=100;i++) mn=min(mn,lcm(a+i,b+i));
	return 0;
}
*/