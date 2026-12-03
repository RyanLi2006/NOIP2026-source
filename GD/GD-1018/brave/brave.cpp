#include <bits/stdc++.h>
using namespace std;
int c,t,n,q,aa[600005],xx[600005],line[2000005],bb,yy,rr;
int maxx;
const int N=1000000;
long long used(int b,int y,int r)//b攻击力 
{
	long long ans=b;
	y+=N;
	for (int i=0;i<=r+maxx;i++)//初始化 
	{
		
		line[i+N]=0;
		line[N-i]=0;
	
	}
	for (int i=0;i<=n;i++)//初始化 
	{
		line[xx[i]+N]=aa[i];
		//cout <<endl;
		//cout <<xx[i]<<" "<<line[xx[i]+N];
	
	}
	int step=1;
	while(r--)
	{
		y+=step;
		if (ans>=line[y])
		{
			ans+=line[y];
			line[y]=0;	
		}
		else
		{
			step=(-1)*step;
		}
		//cout <<ans<<" "<<y-N<<" "<<r<<" // ";;
	}
	//cout<<endl;
	return ans;
	
 } 
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	cin >>c>>t;
	while(t--)
	{
		cin >>n>>q;
		 
		for (int i=1;i<=n;i++)//攻击力 
		{
			cin >>aa[i];
		}
		for (int i=1;i<=n;i++)//坐标 
		{
			cin >>xx[i];
			maxx=max(maxx,xx[i]);
			maxx=max(maxx,xx[i]*(-1));
		}
		for (int i=1;i<=q;i++)//勇者 攻击力，坐标，挑战时长 
		{
			cin >>bb>>yy>>rr;
			long long yep=used(bb,yy,rr);
			cout <<yep<<" ";
		}
		cout <<endl;
		
	}
	return 0;
 } 
