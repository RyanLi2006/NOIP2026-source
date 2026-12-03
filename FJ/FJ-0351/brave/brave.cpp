#include<iostream>
#include<cmath>
#include<algorithm>
using namespace std;
long long t,c,n,m,b,q,y,r,dir;
struct note
{
	int fi,po;
	bool de;
}mon[500005];
bool cmp(note aaa,note bbb)
{
	return aaa.po<bbb.po;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++)
	{
		cin>>n>>q;
		for(int j=0;j<=n-1;j++)cin>>mon[j].fi;
		for(int j=0;j<=n-1;j++)cin>>mon[j].po;
		sort(mon+0,mon+n,cmp);
		for(int l=1;l<=q;l++)
		{
			for(int j=0;j<=n-1;j++)mon[j].de=0;
			cin>>b>>y>>r;
			//cout<<endl<<endl;
			int monp=0;
			dir=1;
			while(monp<n)
			{
				if(mon[monp].po>=y)
				{
					//monp--;
					if(monp<0)monp=0;
					break;
				}
				monp++;
			}
			//cout<<monp<<endl;
			for(long long j=1;j<=r;j++)
			{
				//j+=abs(y-mon[monp].po);
				//if(j>r)break;
				//y=mon[monp].po;
				y+=dir;
				if(mon[monp].po==y&&mon[monp].de==0)
				{
					if(mon[monp].fi<=b)
					{
						b+=mon[monp].fi;
						mon[monp].de=1;
						monp=y;
						while(monp>=0&&monp<=n-1)
						{
							if(mon[monp].de==0)break;
							monp+=dir;
						}
						if(monp<0)break;
						if(monp>n-1)break;
					}
					else
					{
						dir*=-1;
						monp=y;
						while(monp>=0&&monp<=n-1)
						{
							if(mon[monp].de==0)break;
							monp+=dir;
						}
						if(monp<0)break;
						if(monp>n-1)break;
					}
				}
				
				//cout<<<<' '<<b<<' '<<monp<<endl;
			}
			cout<<b<<' ';
		}
		cout<<endl;
	}
}
